/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C00092F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, int *a4, __int64 *a5)
{
  __int64 *v5; // r14
  int *v6; // rsi
  __int64 v10; // r15
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rdx
  _QWORD *v17; // r13
  __int64 v18; // rax
  __int64 v19; // rax
  KIRQL v20; // dl
  _QWORD *v21; // rcx
  __int64 v23; // [rsp+28h] [rbp-49h]
  int v24; // [rsp+28h] [rbp-49h]
  int v25; // [rsp+30h] [rbp-41h]
  __int64 v26; // [rsp+40h] [rbp-31h]
  int v27; // [rsp+50h] [rbp-21h] BYREF
  __int64 v28; // [rsp+54h] [rbp-1Dh]
  int v29; // [rsp+5Ch] [rbp-15h]
  __int64 (__fastcall *v30)(__int64); // [rsp+60h] [rbp-11h]
  int v31; // [rsp+68h] [rbp-9h]
  int v32; // [rsp+6Ch] [rbp-5h]
  __int128 v33; // [rsp+70h] [rbp-1h]
  void *v34; // [rsp+80h] [rbp+Fh]
  KIRQL v35; // [rsp+E0h] [rbp+6Fh]
  __int64 v36; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a5;
  v6 = 0LL;
  v28 = 0LL;
  v29 = 0;
  v33 = 0LL;
  *a5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(*a3 + 8),
          off_1C00240C0);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C0024040);
  v26 = v11;
  v34 = off_1C00240C0;
  v12 = *a3;
  v31 = 1;
  v32 = 1;
  v30 = UsbDevice_EvtDestroyCallback;
  v28 = 0LL;
  v29 = 0;
  v27 = 56;
  v33 = 0LL;
  if ( a4 )
  {
    *((_QWORD *)a4 + 4) = *(_QWORD *)(v12 + 8);
    v6 = &v27;
  }
  else
  {
    *(_QWORD *)&v33 = *(_QWORD *)(v12 + 8);
    a4 = &v27;
  }
  v36 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v36);
  if ( v13 < 0 )
    goto LABEL_9;
  if ( v6 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v36,
            v6,
            0LL);
  if ( v13 < 0 )
  {
LABEL_9:
    if ( v36 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = v36;
  }
  if ( v13 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v14,
            off_1C00240C0);
    *(_DWORD *)v15 = 1769366852;
    *(_QWORD *)(v15 + 16) = v14;
    *(_QWORD *)(v15 + 24) = v11;
    v16 = *(_QWORD *)(*a3 + 8);
    *(_QWORD *)(v15 + 32) = v16;
    *(_QWORD *)(v15 + 40) = *(_QWORD *)(*a3 + 80);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v16,
      UcxUsbDeviceCreate,
      863LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    *(_BYTE *)(v15 + 396) = 0;
    v17 = (_QWORD *)(v15 + 64);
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
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 488));
    v35 = v20;
    if ( *(_BYTE *)(v10 + 396) )
    {
      v13 = -1073741810;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = -1073741810;
        WPP_RECORDER_SF_qd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          5u,
          0xEu,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          *(_QWORD *)(v10 + 16),
          v25);
        v20 = v35;
      }
    }
    else
    {
      v21 = *(_QWORD **)(v10 + 56);
      if ( *v21 != v10 + 48 )
        __fastfail(3u);
      *v17 = v10 + 48;
      *(_QWORD *)(v15 + 72) = v21;
      *v21 = v17;
      *(_QWORD *)(v10 + 56) = v17;
      ++*(_DWORD *)(v26 + 496);
      *(_BYTE *)(v15 + 399) = *(_BYTE *)(v10 + 399);
      *(_BYTE *)(v15 + 400) = *(_BYTE *)(v10 + 399);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 488), v20);
    if ( v13 < 0 )
      goto LABEL_27;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xFu,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        v14,
        v15);
    v5 = a5;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xDu,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v24);
  }
  if ( v13 >= 0 )
  {
    *v5 = v14;
    *(_QWORD *)(*a3 + 16) = v14;
    *a3 = 0LL;
    goto LABEL_29;
  }
LABEL_27:
  if ( v14 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
LABEL_29:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v23) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x10u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      v23);
  }
  return (unsigned int)v13;
}
