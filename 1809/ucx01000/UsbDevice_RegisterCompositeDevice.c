/*
 * XREFs of UsbDevice_RegisterCompositeDevice @ 0x1C000AADC
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0010D10 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0007CC0 (WPP_RECORDER_SF_qD_ea_1C0007CC0.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0007D94 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall UsbDevice_RegisterCompositeDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // r14
  int v7; // ebx
  __int64 v8; // rsi
  unsigned __int16 v9; // r15
  void *DeviceExtension; // rcx
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  KIRQL v13; // dl
  __int64 v14; // rax
  unsigned int v15; // edx
  char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+20h] [rbp-60h]
  __int64 v21; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v22[7]; // [rsp+48h] [rbp-38h] BYREF
  void *v23; // [rsp+B8h] [rbp+38h] BYREF

  v21 = 0LL;
  v5 = (_QWORD *)a3;
  if ( !a2 || !a3 )
  {
    v7 = -1073741811;
    v9 = 52;
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
    goto LABEL_19;
  }
  if ( *(_WORD *)(a2 + 2) != 24 )
  {
    WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, 0x35u, v20);
LABEL_5:
    v7 = -1073741811;
    goto LABEL_20;
  }
  if ( *(_WORD *)a2 != 256 )
  {
    WPP_RECORDER_SF_qD((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4, v20);
    goto LABEL_5;
  }
  v8 = *(unsigned int *)(a2 + 20);
  if ( (unsigned int)(v8 - 1) > 0xFE )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x37u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      *(_DWORD *)(a2 + 20));
    goto LABEL_5;
  }
  v9 = 56;
  memset(v22, 0, sizeof(v22));
  v22[3] = 0x100000001LL;
  v22[4] = *(_QWORD *)(a1 + 16);
  LODWORD(v22[0]) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v22,
         (unsigned int)ExDefaultNonPagedPoolType,
         1145260117LL,
         40 * v8,
         &v21,
         &v23);
  if ( v7 < 0 )
  {
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
LABEL_19:
    WPP_RECORDER_SF_((__int64)DeviceExtension, 2u, 5u, v9, (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids);
LABEL_20:
    if ( v21 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a4,
             (unsigned int)v7);
  }
  memset(v23, 0, 40 * v8);
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  v12 = (KSPIN_LOCK *)(a1 + 344);
  v13 = v11;
  if ( *(_QWORD *)(a1 + 336) )
  {
    KeReleaseSpinLock(v12, v11);
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x39u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      *(_QWORD *)(a1 + 336));
    v7 = -1073741436;
    goto LABEL_20;
  }
  *(_QWORD *)(a1 + 328) = v23;
  v14 = v21;
  v21 = 0LL;
  *(_QWORD *)(a1 + 336) = v14;
  *(_DWORD *)(a1 + 320) = v8;
  KeReleaseSpinLock(v12, v13);
  v15 = 0;
  if ( (_DWORD)v8 )
  {
    v16 = (char *)v23;
    v17 = 0LL;
    v18 = 0LL;
    do
    {
      *(_DWORD *)&v16[v17] = v15++;
      v17 += 40LL;
      *(_DWORD *)((char *)v23 + v17 - 36) = 1668183366;
      *(_QWORD *)((char *)v23 + v17 - 32) = a1;
      v16 = (char *)v23;
      *v5++ = (char *)v23 + v18;
      v18 += 40LL;
    }
    while ( v15 < (unsigned int)v8 );
  }
  v7 = 0;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a4,
           (unsigned int)v7);
}
