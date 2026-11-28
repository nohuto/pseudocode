/*
 * XREFs of USBPORT_DeleteDeviceHandle @ 0x1C0004CCC
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C001EBB4 (USBPORT_InitializeDevice.c)
 *     USBPORT_NeoCreateDevice @ 0x1C001F014 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C0020B60 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0037C7C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038320 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_NeoRemoveDevice @ 0x1C003B000 (USBPORT_NeoRemoveDevice.c)
 * Callees:
 *     USBPORT_FreeUsbAddress @ 0x1C0004F94 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_DeleteDeviceHandle(__int64 a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  KSPIN_LOCK *v7; // r15
  ULONG_PTR *v8; // rsi
  KIRQL v9; // r12
  ULONG_PTR *v10; // rdx
  ULONG_PTR **v11; // rcx
  int v12; // r8d
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  ULONG_PTR v15; // rdi
  ULONG_PTR **v16; // rax

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3);
  v7 = (KSPIN_LOCK *)(v3 + 4672);
  v8 = (ULONG_PTR *)(a2 + 160);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4672));
  v10 = *(ULONG_PTR **)(a2 + 160);
  if ( v10[1] != a2 + 160 || (v11 = *(ULONG_PTR ***)(a2 + 168), *v11 != v8) )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = (ULONG_PTR)v11;
  if ( a3 == 9 && *(_DWORD *)(a2 + 492) == 1 )
  {
    v12 = *(_DWORD *)(a2 + 496);
    v13 = *(_QWORD **)(v3 + 4640);
    while ( v13 != (_QWORD *)(v3 + 4640) )
    {
      v14 = v13 - 20;
      v13 = (_QWORD *)*v13;
      if ( *((_DWORD *)v14 + 124) == v12 )
      {
        *((_DWORD *)v14 + 38) |= 0x100u;
        ++*(_DWORD *)(v3 + 4680);
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 152) & 0x100) != 0 )
  {
    --*(_DWORD *)(v3 + 4680);
  }
  USBPORT_SetDeviceHandleState(a1, a2, 16LL, a3);
  v15 = v3 + 4656;
  v16 = *(ULONG_PTR ***)(v15 + 8);
  if ( *v16 != (ULONG_PTR *)v15 )
    __fastfail(3u);
  *v8 = v15;
  *(_QWORD *)(a2 + 168) = v16;
  *v16 = v8;
  *(_QWORD *)(v15 + 8) = v8;
  KeReleaseSpinLock(v7, v9);
  if ( *(_WORD *)(a2 + 4) )
  {
    USBPORT_FreeUsbAddress(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  return USBPORT_DereferenceDeviceHandle(a1, a2, a2, 728266340LL, 0);
}
