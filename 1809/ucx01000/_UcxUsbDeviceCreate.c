/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C0008A90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 *v5; // r15
  _QWORD *v8; // rsi
  __int64 v10; // r13
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v20; // [rsp+28h] [rbp-49h]
  __int64 v21; // [rsp+40h] [rbp-31h]
  _QWORD v22[14]; // [rsp+50h] [rbp-21h] BYREF
  KIRQL NewIrql; // [rsp+E0h] [rbp+6Fh]
  __int64 v24; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a5;
  v8 = 0LL;
  *a5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(*a3 + 8),
          off_1C00220C0);
  v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C0022040);
  memset(v22, 0, 0x38uLL);
  v22[6] = off_1C00220C0;
  v11 = *a3;
  v22[3] = 0x100000001LL;
  LODWORD(v22[0]) = 56;
  v22[2] = UsbDevice_EvtDestroyCallback;
  if ( a4 )
  {
    a4[4] = *(_QWORD *)(v11 + 8);
    v8 = v22;
  }
  else
  {
    v22[4] = *(_QWORD *)(v11 + 8);
    a4 = v22;
  }
  v24 = 0LL;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v24);
  if ( v12 < 0 )
    goto LABEL_9;
  if ( v8 )
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v24,
            v8,
            0LL);
  if ( v12 < 0 )
  {
LABEL_9:
    if ( v24 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v13 = 0LL;
  }
  else
  {
    v13 = v24;
  }
  if ( v12 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v13,
            off_1C00220C0);
    *(_DWORD *)v14 = 1769366852;
    *(_QWORD *)(v14 + 16) = v13;
    *(_QWORD *)(v14 + 24) = v21;
    v15 = *(_QWORD *)(*a3 + 8);
    *(_QWORD *)(v14 + 32) = v15;
    *(_QWORD *)(v14 + 40) = *(_QWORD *)(*a3 + 80);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v15,
      UcxUsbDeviceCreate,
      863LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    *(_BYTE *)(v14 + 396) = 0;
    *(_WORD *)(v14 + 398) = 256;
    *(_BYTE *)(v14 + 400) = 1;
    v16 = *a3;
    *(_OWORD *)(v14 + 256) = *(_OWORD *)(*a3 + 24);
    *(_OWORD *)(v14 + 272) = *(_OWORD *)(v16 + 40);
    *(_OWORD *)(v14 + 288) = *(_OWORD *)(v16 + 56);
    *(_QWORD *)(v14 + 304) = *(_QWORD *)(v16 + 72);
    v17 = *a3;
    *(_OWORD *)(v14 + 136) = *(_OWORD *)(*a3 + 88);
    *(_OWORD *)(v14 + 152) = *(_OWORD *)(v17 + 104);
    *(_OWORD *)(v14 + 168) = *(_OWORD *)(v17 + 120);
    *(_OWORD *)(v14 + 184) = *(_OWORD *)(v17 + 136);
    *(_OWORD *)(v14 + 200) = *(_OWORD *)(v17 + 152);
    *(_OWORD *)(v14 + 216) = *(_OWORD *)(v17 + 168);
    *(_QWORD *)(v14 + 232) = *(_QWORD *)(v17 + 184);
    *(_QWORD *)(v14 + 88) = v14 + 80;
    *(_QWORD *)(v14 + 80) = v14 + 80;
    *(_QWORD *)(v14 + 104) = v14 + 96;
    *(_QWORD *)(v14 + 96) = v14 + 96;
    *(_QWORD *)(v14 + 56) = v14 + 48;
    *(_QWORD *)(v14 + 48) = v14 + 48;
    *(_QWORD *)(v14 + 72) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 344));
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 440));
    *(_QWORD *)(v14 + 456) = v14 + 448;
    *(_QWORD *)(v14 + 448) = v14 + 448;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 128));
    *(_QWORD *)(v14 + 120) = v14 + 112;
    *(_QWORD *)(v14 + 112) = v14 + 112;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 488));
    if ( *(_BYTE *)(v10 + 396) )
    {
      v12 = -1073741810;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xEu,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        *(_QWORD *)(v10 + 16),
        -1073741810);
    }
    else
    {
      v18 = *(_QWORD **)(v10 + 56);
      if ( *v18 != v10 + 48 )
        __fastfail(3u);
      *(_QWORD *)(v14 + 64) = v10 + 48;
      *(_QWORD *)(v14 + 72) = v18;
      *v18 = v14 + 64;
      *(_QWORD *)(v10 + 56) = v14 + 64;
      ++*(_DWORD *)(v21 + 496);
      *(_BYTE *)(v14 + 399) = *(_BYTE *)(v10 + 399);
      *(_BYTE *)(v14 + 400) = *(_BYTE *)(v10 + 399);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v21 + 488), NewIrql);
    if ( v12 < 0 )
      goto LABEL_23;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xFu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v13,
      v14);
    v5 = a5;
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xDu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v12);
  }
  if ( v12 >= 0 )
  {
    *v5 = v13;
    *(_QWORD *)(*a3 + 16) = v13;
    *a3 = 0LL;
    goto LABEL_25;
  }
LABEL_23:
  if ( v13 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v13);
LABEL_25:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v20) = v12;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x10u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v20);
  }
  return (unsigned int)v12;
}
