/*
 * XREFs of RootHub_AddUsbDeviceContext @ 0x1C0003D00
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00044E0 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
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
  _QWORD v14[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+20h] BYREF

  memset(v14, 0, 0x38uLL);
  v14[6] = off_1C00240C0;
  LODWORD(v14[0]) = 56;
  v14[3] = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
         WdfDriverGlobals,
         a2,
         v14,
         &v15);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1C0024040);
    *(_DWORD *)v15 = 1769366852;
    *(_QWORD *)(v15 + 16) = a2;
    *(_QWORD *)(v15 + 24) = v5;
    *(_DWORD *)(v15 + 4) = 3;
    *(_DWORD *)(v15 + 260) = 3;
    v6 = (_QWORD *)(v15 + 80);
    *(_QWORD *)(v15 + 88) = v15 + 80;
    *v6 = v6;
    v7 = (_QWORD *)(v15 + 96);
    *(_QWORD *)(v15 + 104) = v15 + 96;
    *v7 = v7;
    v8 = (_QWORD *)(v15 + 48);
    *(_QWORD *)(v15 + 56) = v15 + 48;
    *v8 = v8;
    v9 = v15;
    *(_QWORD *)(v15 + 72) = 0LL;
    *(_QWORD *)(v9 + 64) = 0LL;
    v10 = (_QWORD *)(v15 + 448);
    *(_QWORD *)(v15 + 456) = v15 + 448;
    *v10 = v10;
    v11 = (_QWORD *)(v15 + 112);
    *(_QWORD *)(v15 + 120) = v15 + 112;
    *v11 = v11;
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 440));
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 128));
    *(_BYTE *)(v15 + 396) = 0;
    *(_BYTE *)(v15 + 398) = 0;
    *(_BYTE *)(v15 + 399) = 1;
    *(_BYTE *)(v15 + 400) = 1;
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C0024200);
    *(_QWORD *)(v12 + 184) = v15;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x1Du,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        a2,
        v15);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x1Cu,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v4);
  }
  return (unsigned int)v4;
}
