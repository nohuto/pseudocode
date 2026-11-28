/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C000B65C
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x1C00084D0 (WPP_RECORDER_SF_qD_ea_1C00084D0.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C00085A4 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // rsi
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  KIRQL v14; // dl
  __int64 v15; // rax
  unsigned int v16; // edx
  char *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v23[7]; // [rsp+48h] [rbp-38h] BYREF
  void *v24; // [rsp+B8h] [rbp+38h] BYREF

  v22 = 0LL;
  memset(v23, 0, sizeof(v23));
  if ( !a2 || !a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x34u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids);
    v10 = -1073741811;
    goto LABEL_27;
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, 24LL, v8, 0x35u, v21);
LABEL_6:
    v10 = -1073741811;
LABEL_27:
    if ( v22 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v10);
  }
  if ( *(_WORD *)a2 != 256 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD((__int64)WPP_GLOBAL_Control->DeviceExtension, 24LL, v8, v9, v21);
    goto LABEL_6;
  }
  v11 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v11 - 1) > 0xFE )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x37u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        *(_DWORD *)(a2 + 20));
    goto LABEL_6;
  }
  LODWORD(v23[0]) = 56;
  v23[3] = 0x100000001LL;
  v23[4] = *(_QWORD *)(a1 + 16);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v23,
          (unsigned int)ExDefaultNonPagedPoolType,
          1145260117LL,
          40 * v11,
          &v22,
          &v24);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x38u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids);
    goto LABEL_27;
  }
  memset(v24, 0, 40 * v11);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v13 = (KSPIN_LOCK *)(a1 + 344);
  v14 = v12;
  if ( *(_QWORD *)(a1 + 336) )
  {
    KeReleaseSpinLock(v13, v12);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x39u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        *(_QWORD *)(a1 + 336));
    v10 = -1073741436;
    goto LABEL_27;
  }
  *(_QWORD *)(a1 + 328) = v24;
  v15 = v22;
  v22 = 0LL;
  *(_QWORD *)(a1 + 336) = v15;
  *(_DWORD *)(a1 + 320) = v11;
  KeReleaseSpinLock(v13, v14);
  v16 = 0;
  if ( (_DWORD)v11 )
  {
    v17 = (char *)v24;
    v18 = 0LL;
    v19 = 0LL;
    do
    {
      *(_DWORD *)&v17[v18] = v16++;
      v18 += 40LL;
      *(_DWORD *)((char *)v24 + v18 - 36) = 1668183366;
      *(_QWORD *)((char *)v24 + v18 - 32) = a1;
      v17 = (char *)v24;
      *a3++ = (char *)v24 + v19;
      v19 += 40LL;
    }
    while ( v16 < (unsigned int)v11 );
  }
  v10 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v10);
}
