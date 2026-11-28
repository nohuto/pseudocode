/*
 * XREFs of USBPORT_SelectInterface @ 0x1C003F450
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C001C39C (USBPORT_InitializeInterfaceInformation.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003C070 (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_GetInterfaceHandle @ 0x1C003F1A0 (USBPORT_GetInterfaceHandle.c)
 */

__int64 __fastcall USBPORT_SelectInterface(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        int a5,
        int a6,
        const GUID *a7)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  int *v11; // rdi
  unsigned __int16 *v12; // rax
  __int64 v13; // rsi
  ULONG_PTR v14; // rbx
  __int64 v15; // rcx
  int v16; // r15d
  __int64 InterfaceHandle; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rdx
  unsigned int i; // r15d
  ULONG_PTR v22; // rax
  int *v23; // rdi
  int **v24; // rax
  int **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v31; // [rsp+30h] [rbp-30h]
  ULONG_PTR v32; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int16 *v34; // [rsp+B0h] [rbp+50h] BYREF

  v34 = a3;
  v33 = a2;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1986284364;
    *(_QWORD *)(v10 + 8) = a4;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v9 + 1576), Executive, 0, 0, 0LL);
  USBPORT_EtwWriteHcDeviceData4(
    a1,
    a4,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SELECT_INTERFACE,
    a7,
    (__int64)&v33,
    8,
    (__int64)&v34,
    8,
    (__int64)v34,
    2,
    (__int64)v34,
    *v34);
  v11 = (int *)*((_QWORD *)v34 + 3);
  if ( v11 )
  {
    USBPORT_AssertSig(*((_QWORD *)v34 + 3), *v11, 0x48676643u);
    v12 = v34;
  }
  else
  {
    *((_QWORD *)v34 + 3) = *(_QWORD *)(a4 + 72);
    v12 = v34;
    v11 = (int *)*((_QWORD *)v34 + 3);
  }
  v13 = (__int64)(v12 + 16);
  v14 = 0LL;
  v15 = v12[16];
  LOWORD(v15) = v15 + 32;
  if ( (_WORD)v15 != *v12 )
    *v12 = v15;
  v16 = USBPORT_InitializeInterfaceInformation(v15, v12 + 16, (__int64)v11);
  if ( v16 )
    goto LABEL_21;
  InterfaceHandle = USBPORT_GetInterfaceHandle(a1, (__int64)v11, *(_BYTE *)(v13 + 2));
  v14 = InterfaceHandle;
  if ( InterfaceHandle )
  {
    v18 = InterfaceHandle + 8;
    v19 = *(_QWORD *)(InterfaceHandle + 8);
    if ( *(_QWORD *)(v19 + 8) != v18 || (v20 = *(_QWORD **)(v18 + 8), *v20 != v18) )
      __fastfail(3u);
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    USBPORT_AssertSig(v14, *(_DWORD *)v14, 0x48786649u);
    for ( i = 0; i < *(unsigned __int8 *)(v14 + 32); USBPORT_ClosePipe(a4, a1, v14 + 48LL * i++ + 40) )
      ;
  }
  v32 = 0LL;
  v16 = USBPORT_InternalOpenInterface((__int64)v34, a4, a1, (ULONG_PTR)v11, v13, &v32, v31);
  if ( v16 )
  {
LABEL_21:
    v26 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      *(_DWORD *)v27 = 558460019;
      *(_QWORD *)(v27 + 8) = v16;
      *(_QWORD *)(v27 + 16) = 0LL;
      *(_QWORD *)(v27 + 24) = 0LL;
    }
    *(_QWORD *)(v13 + 8) = -1LL;
    if ( v14 )
      ExFreePoolWithTag((PVOID)v14, 0x70627375u);
  }
  else
  {
    if ( v14 )
      ExFreePoolWithTag((PVOID)v14, 0x70627375u);
    v22 = v32;
    v23 = v11 + 4;
    *(_QWORD *)(v13 + 8) = v32;
    v24 = (int **)(v22 + 8);
    v25 = (int **)*((_QWORD *)v23 + 1);
    if ( *v25 != v23 )
      __fastfail(3u);
    *v24 = v23;
    v24[1] = (int *)v25;
    *v25 = (int *)v24;
    *((_QWORD *)v23 + 1) = v24;
  }
  v28 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 1986284373;
    *(_QWORD *)(v29 + 8) = a4;
    *(_QWORD *)(v29 + 16) = 0LL;
    *(_QWORD *)(v29 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v28 + 1576), 16, 1, 0);
  return USBPORT_SetUSBDError((__int64)v34, v16);
}
