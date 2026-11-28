/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C00113B0
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000CD20 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0005958 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001789C (WPP_RECORDER_SF_qD_ea_1C001789C.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0017970 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // r14
  int v7; // ebx
  __int64 v8; // rsi
  int v9; // edx
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // dl
  __int64 v13; // rax
  unsigned int v14; // edx
  char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  int v19; // [rsp+28h] [rbp-58h]
  __int64 v20; // [rsp+40h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-38h] BYREF
  __int128 v22; // [rsp+58h] [rbp-28h]
  __int128 v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+78h] [rbp-8h]
  void *v25; // [rsp+B8h] [rbp+38h] BYREF

  v25 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  v5 = a3;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( !a2 || !a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        52,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
    }
    v7 = -1073741811;
    goto LABEL_27;
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, a2, 24, 53);
LABEL_6:
    v7 = -1073741811;
LABEL_27:
    if ( v20 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v7);
  }
  if ( *(_WORD *)a2 != 256 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qD(WPP_GLOBAL_Control->DeviceExtension, a2, 24, a4);
    goto LABEL_6;
  }
  v8 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v8 - 1) > 0xFE )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *(_DWORD *)(a2 + 20);
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        5,
        55,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v19);
    }
    goto LABEL_6;
  }
  LODWORD(v21) = 56;
  *((_QWORD *)&v22 + 1) = 0x100000001LL;
  *(_QWORD *)&v23 = *(_QWORD *)(a1 + 16);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         &v21,
         (unsigned int)ExDefaultNonPagedPoolType,
         1145260117LL,
         40 * v8,
         &v20,
         &v25);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        5,
        56,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids);
    }
    goto LABEL_27;
  }
  memset(v25, 0, 40 * v8);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v11 = (KSPIN_LOCK *)(a1 + 344);
  v12 = v10;
  if ( *(_QWORD *)(a1 + 336) )
  {
    KeReleaseSpinLock(v11, v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x39u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        *(_QWORD *)(a1 + 336));
    v7 = -1073741436;
    goto LABEL_27;
  }
  *(_QWORD *)(a1 + 328) = v25;
  v13 = v20;
  v20 = 0LL;
  *(_QWORD *)(a1 + 336) = v13;
  *(_DWORD *)(a1 + 320) = v8;
  KeReleaseSpinLock(v11, v12);
  v14 = 0;
  if ( (_DWORD)v8 )
  {
    v15 = (char *)v25;
    v16 = 0LL;
    v17 = 0LL;
    do
    {
      *(_DWORD *)&v15[v16] = v14++;
      v16 += 40LL;
      *(_DWORD *)((char *)v25 + v16 - 36) = 1668183366;
      *(_QWORD *)((char *)v25 + v16 - 32) = a1;
      v15 = (char *)v25;
      *v5++ = (char *)v25 + v17;
      v17 += 40LL;
    }
    while ( v14 < (unsigned int)v8 );
  }
  v7 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v7);
}
