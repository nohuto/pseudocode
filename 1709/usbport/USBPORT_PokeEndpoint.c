/*
 * XREFs of USBPORT_PokeEndpoint @ 0x1C001B220
 * Callers:
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 * Callees:
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C000CB34 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x1C00100B0 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0019D90 (USBPORT_SetGlobalEndpointState.c)
 *     MPf_QueryEndpointRequirements @ 0x1C001B394 (MPf_QueryEndpointRequirements.c)
 *     MPx_OpenEndpoint @ 0x1C001B430 (MPx_OpenEndpoint.c)
 *     USBPORT_HalFreeCommonBufferToFreeList @ 0x1C001EA2C (USBPORT_HalFreeCommonBufferToFreeList.c)
 */

__int64 __fastcall USBPORT_PokeEndpoint(__int64 a1, ULONG_PTR a2)
{
  int *v2; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  PHYSICAL_ADDRESS *CommonBuffer; // rdi
  int v9; // ebp
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  v11 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1701539696;
    *(_QWORD *)(v6 + 8) = a2;
  }
  USBPORT_SetGlobalEndpointStateAndWait(a1, a2, 2, 4);
  USBPORT_SetGlobalEndpointState(a1, (_DWORD *)a2, 18);
  if ( *(_QWORD *)(a2 + 416) )
  {
    USBPORT_HalFreeCommonBufferToFreeList(a1);
    *(_QWORD *)(a2 + 416) = 0LL;
  }
  if ( (v2[330] & 0x400) == 0 )
    MPf_QueryEndpointRequirements(v2, a2, &v11);
  v7 = v11;
  if ( (_DWORD)v11 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v11);
    v7 = v11;
  }
  else
  {
    CommonBuffer = 0LL;
  }
  if ( CommonBuffer || !v7 )
  {
    *(_QWORD *)(a2 + 416) = CommonBuffer;
    v9 = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 416) = 0LL;
    v9 = -1073741670;
    USBPORT_SetGlobalEndpointState(a1, (_DWORD *)a2, 13);
  }
  if ( *(_QWORD *)(a2 + 416) && CommonBuffer )
  {
    *(PHYSICAL_ADDRESS *)(a2 + 456) = CommonBuffer[6];
    *(_DWORD *)(a2 + 464) = CommonBuffer[7].LowPart;
    *(_DWORD *)(a2 + 468) = CommonBuffer[3].LowPart;
  }
  if ( v9 >= 0 )
  {
    MPx_OpenEndpoint(v2, a2);
    USBPORT_SetGlobalEndpointState(a1, (_DWORD *)a2, 20);
    USBPORT_SetGlobalEndpointState(a1, (_DWORD *)a2, 4);
  }
  return (unsigned int)v9;
}
