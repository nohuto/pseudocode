/*
 * XREFs of RootHub_AddUsbDeviceContext @ 0x1C0013A8C
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00165E0 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000C898 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_AddUsbDeviceContext(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  int v14; // [rsp+28h] [rbp-58h]
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int128 v18; // [rsp+60h] [rbp-20h]
  void *v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+A0h] [rbp+20h] BYREF

  v20 = 0LL;
  v19 = off_1C00288C0;
  v16 = 0LL;
  v17 = 0x100000001LL;
  v15 = 0LL;
  LODWORD(v15) = 56;
  v18 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64 *))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         &v15,
         &v20);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C0028870);
    *(_DWORD *)v20 = 1769366852;
    *(_QWORD *)(v20 + 16) = a2;
    *(_QWORD *)(v20 + 24) = v5;
    *(_DWORD *)(v20 + 4) = 3;
    *(_DWORD *)(v20 + 260) = 3;
    v6 = (_QWORD *)(v20 + 80);
    *(_QWORD *)(v20 + 88) = v20 + 80;
    *v6 = v6;
    v7 = (_QWORD *)(v20 + 96);
    *(_QWORD *)(v20 + 104) = v20 + 96;
    *v7 = v7;
    v8 = (_QWORD *)(v20 + 48);
    *(_QWORD *)(v20 + 56) = v20 + 48;
    *v8 = v8;
    v9 = v20;
    *(_QWORD *)(v20 + 72) = 0LL;
    *(_QWORD *)(v9 + 64) = 0LL;
    v10 = (_QWORD *)(v20 + 448);
    *(_QWORD *)(v20 + 456) = v20 + 448;
    *v10 = v10;
    v11 = (_QWORD *)(v20 + 112);
    *(_QWORD *)(v20 + 120) = v20 + 112;
    *v11 = v11;
    KeInitializeSpinLock((PKSPIN_LOCK)(v20 + 440));
    KeInitializeSpinLock((PKSPIN_LOCK)(v20 + 128));
    *(_BYTE *)(v20 + 396) = 0;
    *(_BYTE *)(v20 + 398) = 0;
    *(_BYTE *)(v20 + 399) = 1;
    *(_BYTE *)(v20 + 400) = 1;
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C0028938);
    *(_QWORD *)(v12 + 184) = v20;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x1Du,
        (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
        a2,
        v20);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = v4;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x1Cu,
      (__int64)&WPP_8efe1d27e9873ce868fd71da20cb72ef_Traceguids,
      v14);
  }
  return (unsigned int)v4;
}
