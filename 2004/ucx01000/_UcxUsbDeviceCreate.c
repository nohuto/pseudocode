/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C000C340
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00164A4 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, int *a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int *v6; // rsi
  __int64 v10; // r15
  __int64 v11; // r13
  __int64 v12; // rcx
  int v13; // edx
  int v14; // ebx
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rdx
  _QWORD *v18; // r13
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // edx
  _QWORD *v22; // rcx
  __int64 v24; // [rsp+40h] [rbp-31h]
  int v25; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+54h] [rbp-1Dh]
  int v27; // [rsp+5Ch] [rbp-15h]
  __int64 (__fastcall *v28)(); // [rsp+60h] [rbp-11h]
  int v29; // [rsp+68h] [rbp-9h]
  int v30; // [rsp+6Ch] [rbp-5h]
  __int128 v31; // [rsp+70h] [rbp-1h]
  void *v32; // [rsp+80h] [rbp+Fh]
  char v33; // [rsp+E0h] [rbp+6Fh]
  __int64 v34; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a5;
  v6 = 0LL;
  v26 = 0LL;
  v27 = 0;
  v31 = 0LL;
  *a5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(*a3 + 8),
          off_1C00288C0);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C0028870);
  v24 = v11;
  v32 = off_1C00288C0;
  v12 = *a3;
  v29 = 1;
  v30 = 1;
  v28 = UsbDevice_EvtDestroyCallback;
  v26 = 0LL;
  v27 = 0;
  v25 = 56;
  v31 = 0LL;
  if ( a4 )
  {
    *((_QWORD *)a4 + 4) = *(_QWORD *)(v12 + 8);
    v6 = &v25;
  }
  else
  {
    *(_QWORD *)&v31 = *(_QWORD *)(v12 + 8);
    a4 = &v25;
  }
  v34 = 0LL;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v34);
  if ( v14 < 0 )
    goto LABEL_4;
  if ( v6 )
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v34,
            v6,
            0LL);
  if ( v14 < 0 )
  {
LABEL_4:
    v13 = v34;
    if ( v34 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v15 = 0LL;
  }
  else
  {
    v15 = v34;
  }
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        13,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v14);
    }
  }
  else
  {
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v15,
            off_1C00288C0);
    *(_DWORD *)v16 = 1769366852;
    *(_QWORD *)(v16 + 16) = v15;
    *(_QWORD *)(v16 + 24) = v11;
    v17 = *(_QWORD *)(*a3 + 8);
    *(_QWORD *)(v16 + 32) = v17;
    *(_QWORD *)(v16 + 40) = *(_QWORD *)(*a3 + 80);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v17,
      UcxUsbDeviceCreate,
      863LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    *(_BYTE *)(v16 + 396) = 0;
    v18 = (_QWORD *)(v16 + 64);
    *(_WORD *)(v16 + 398) = 256;
    *(_BYTE *)(v16 + 400) = 1;
    v19 = *a3;
    *(_OWORD *)(v16 + 256) = *(_OWORD *)(*a3 + 24);
    *(_OWORD *)(v16 + 272) = *(_OWORD *)(v19 + 40);
    *(_OWORD *)(v16 + 288) = *(_OWORD *)(v19 + 56);
    *(_QWORD *)(v16 + 304) = *(_QWORD *)(v19 + 72);
    v20 = *a3;
    *(_OWORD *)(v16 + 136) = *(_OWORD *)(*a3 + 88);
    *(_OWORD *)(v16 + 152) = *(_OWORD *)(v20 + 104);
    *(_OWORD *)(v16 + 168) = *(_OWORD *)(v20 + 120);
    *(_OWORD *)(v16 + 184) = *(_OWORD *)(v20 + 136);
    *(_OWORD *)(v16 + 200) = *(_OWORD *)(v20 + 152);
    *(_OWORD *)(v16 + 216) = *(_OWORD *)(v20 + 168);
    *(_QWORD *)(v16 + 232) = *(_QWORD *)(v20 + 184);
    *(_QWORD *)(v16 + 88) = v16 + 80;
    *(_QWORD *)(v16 + 80) = v16 + 80;
    *(_QWORD *)(v16 + 104) = v16 + 96;
    *(_QWORD *)(v16 + 96) = v16 + 96;
    *(_QWORD *)(v16 + 56) = v16 + 48;
    *(_QWORD *)(v16 + 48) = v16 + 48;
    *(_QWORD *)(v16 + 72) = 0LL;
    *(_QWORD *)(v16 + 64) = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 344));
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 440));
    *(_QWORD *)(v16 + 456) = v16 + 448;
    *(_QWORD *)(v16 + 448) = v16 + 448;
    KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 128));
    *(_QWORD *)(v16 + 120) = v16 + 112;
    *(_QWORD *)(v16 + 112) = v16 + 112;
    LOBYTE(v21) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 488));
    v33 = v21;
    if ( *(_BYTE *)(v10 + 396) )
    {
      v14 = -1073741810;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 4;
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->DeviceExtension,
          v21,
          5,
          14,
          (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
          *(_QWORD *)(v10 + 16),
          14);
        LOBYTE(v21) = v33;
      }
    }
    else
    {
      v22 = *(_QWORD **)(v10 + 56);
      if ( *v22 != v10 + 48 )
        __fastfail(3u);
      *v18 = v10 + 48;
      *(_QWORD *)(v16 + 72) = v22;
      *v22 = v18;
      *(_QWORD *)(v10 + 56) = v18;
      ++*(_DWORD *)(v24 + 496);
      *(_BYTE *)(v16 + 399) = *(_BYTE *)(v10 + 399);
      *(_BYTE *)(v16 + 400) = *(_BYTE *)(v10 + 399);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 488), v21);
    if ( v14 < 0 )
      goto LABEL_32;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v13,
        5,
        15,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        v15,
        v16);
    }
    v5 = a5;
  }
  if ( v14 >= 0 )
  {
    *v5 = v15;
    *(_QWORD *)(*a3 + 16) = v15;
    *a3 = 0LL;
    goto LABEL_21;
  }
LABEL_32:
  if ( v15 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v15);
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      5,
      16,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      v14);
  }
  return (unsigned int)v14;
}
