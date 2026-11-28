/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C00086E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002958 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A84 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 *v5; // r15
  PWDF_DRIVER_GLOBALS v7; // rcx
  _QWORD *v9; // rsi
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v22; // [rsp+28h] [rbp-49h]
  __int64 v23; // [rsp+40h] [rbp-31h]
  _QWORD v24[14]; // [rsp+50h] [rbp-21h] BYREF
  KIRQL NewIrql; // [rsp+E0h] [rbp+6Fh]
  __int64 v26; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a5;
  v7 = WdfDriverGlobals;
  v9 = 0LL;
  *a5 = 0LL;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          v7,
          *(_QWORD *)(*a3 + 8),
          off_1C00210F0);
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C0021070);
  memset(v24, 0, 0x38uLL);
  v24[6] = off_1C00210F0;
  v12 = *a3;
  v24[3] = 0x100000001LL;
  LODWORD(v24[0]) = 56;
  v24[2] = UsbDevice_EvtDestroyCallback;
  if ( a4 )
  {
    a4[4] = *(_QWORD *)(v12 + 8);
    v9 = v24;
  }
  else
  {
    v24[4] = *(_QWORD *)(v12 + 8);
    a4 = v24;
  }
  v26 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v26);
  if ( v13 < 0 )
    goto LABEL_9;
  if ( v9 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v26,
            v9,
            0LL);
  if ( v13 < 0 )
  {
LABEL_9:
    if ( v26 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = v26;
  }
  if ( v13 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C00210F0);
    *(_DWORD *)v15 = 1769366852;
    *(_QWORD *)(v15 + 16) = v14;
    *(_QWORD *)(v15 + 24) = v23;
    v16 = *(_QWORD *)(*a3 + 8);
    *(_QWORD *)(v15 + 32) = v16;
    v17 = WdfFunctions_01015;
    *(_QWORD *)(v15 + 40) = *(_QWORD *)(*a3 + 80);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(v17 + 1640))(
      WdfDriverGlobals,
      v16,
      UcxUsbDeviceCreate,
      863LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    *(_BYTE *)(v15 + 396) = 0;
    *(_WORD *)(v15 + 398) = 256;
    *(_BYTE *)(v15 + 400) = 1;
    v18 = *a3;
    *(_OWORD *)(v15 + 256) = *(_OWORD *)(*a3 + 24);
    *(_OWORD *)(v15 + 272) = *(_OWORD *)(v18 + 40);
    *(_OWORD *)(v15 + 288) = *(_OWORD *)(v18 + 56);
    *(_QWORD *)(v15 + 304) = *(_QWORD *)(v18 + 72);
    v19 = *a3;
    *(_OWORD *)(v15 + 136) = *(_OWORD *)(*a3 + 88);
    *(_OWORD *)(v15 + 152) = *(_OWORD *)(v19 + 104);
    *(_OWORD *)(v15 + 168) = *(_OWORD *)(v19 + 120);
    *(_OWORD *)(v15 + 184) = *(_OWORD *)(v19 + 136);
    *(_OWORD *)(v15 + 200) = *(_OWORD *)(v19 + 152);
    *(_OWORD *)(v15 + 216) = *(_OWORD *)(v19 + 168);
    *(_QWORD *)(v15 + 232) = *(_QWORD *)(v19 + 184);
    *(_QWORD *)(v15 + 88) = v15 + 80;
    *(_QWORD *)(v15 + 80) = v15 + 80;
    *(_QWORD *)(v15 + 104) = v15 + 96;
    *(_QWORD *)(v15 + 96) = v15 + 96;
    *(_QWORD *)(v15 + 56) = v15 + 48;
    *(_QWORD *)(v15 + 48) = v15 + 48;
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_QWORD *)(v15 + 64) = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 344));
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 440));
    *(_QWORD *)(v15 + 456) = v15 + 448;
    *(_QWORD *)(v15 + 448) = v15 + 448;
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 128));
    *(_QWORD *)(v15 + 120) = v15 + 112;
    *(_QWORD *)(v15 + 112) = v15 + 112;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 488));
    if ( *(_BYTE *)(v11 + 396) )
    {
      v13 = -1073741810;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xEu,
        (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
        *(_QWORD *)(v11 + 16),
        -1073741810);
    }
    else
    {
      v20 = *(_QWORD **)(v11 + 56);
      if ( *v20 != v11 + 48 )
        __fastfail(3u);
      *(_QWORD *)(v15 + 64) = v11 + 48;
      *(_QWORD *)(v15 + 72) = v20;
      *v20 = v15 + 64;
      *(_QWORD *)(v11 + 56) = v15 + 64;
      ++*(_DWORD *)(v23 + 496);
      *(_BYTE *)(v15 + 399) = *(_BYTE *)(v11 + 399);
      *(_BYTE *)(v15 + 400) = *(_BYTE *)(v11 + 399);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v23 + 488), NewIrql);
    if ( v13 < 0 )
      goto LABEL_23;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xFu,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v14,
      v15);
    v5 = a5;
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xDu,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v13);
  }
  if ( v13 >= 0 )
  {
    *v5 = v14;
    *(_QWORD *)(*a3 + 16) = v14;
    *a3 = 0LL;
    goto LABEL_25;
  }
LABEL_23:
  if ( v14 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
LABEL_25:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v22) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x10u,
      (__int64)&WPP_fb56e9dbd88e320fd752ac780d619e5f_Traceguids,
      v22);
  }
  return (unsigned int)v13;
}
