/*
 * XREFs of RootHub_AddEndpoint @ 0x1C0003F5C
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00044E0 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     _UcxEndpointSetWdfIoQueue @ 0x1C000DBE0 (_UcxEndpointSetWdfIoQueue.c)
 *     _UcxEndpointCreate @ 0x1C000DDA0 (_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall RootHub_AddEndpoint(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r14
  int v9; // ecx
  void *v10; // rax
  int v11; // eax
  int v12; // r14d
  unsigned __int16 v13; // r9
  __int64 (__fastcall *v14)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  unsigned __int16 v18; // r9
  __int64 v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+4Ch] [rbp-B4h]
  int v23; // [rsp+5Ch] [rbp-A4h]
  int v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+64h] [rbp-9Ch]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  void *v28; // [rsp+78h] [rbp-88h]
  _QWORD *v29; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v30[10]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v31[12]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v32[26]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v33; // [rsp+1F8h] [rbp+F8h] BYREF
  int v34; // [rsp+200h] [rbp+100h]
  __int64 v35; // [rsp+208h] [rbp+108h] BYREF

  v34 = a3;
  v23 = 0;
  v27 = 0LL;
  v22 = 0LL;
  memset(v30, 0, sizeof(v30));
  memset(v32, 0, 0xA0uLL);
  v6 = 0LL;
  v35 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0024200);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0024040);
  memset(v31, 0, sizeof(v31));
  LODWORD(v31[0]) = 96;
  LODWORD(v31[1]) = 2;
  if ( a3 == 2 )
  {
    HIDWORD(v31[0]) = 2;
    v9 = *(_DWORD *)(v7 + 20);
    v31[6] = RootHub_EvtControlTxHandler;
    v10 = off_1C0024110;
    v23 = 0;
    v27 = 0LL;
    LODWORD(v31[10]) = v9;
  }
  else
  {
    v31[6] = RootHub_EvtInterruptTxHandler;
    v10 = off_1C0024280;
    HIDWORD(v31[0]) = 1;
    v23 = 0;
    v27 = 0LL;
  }
  v28 = v10;
  v24 = 1;
  v25 = 1;
  v21 = 56;
  v22 = 0LL;
  v26 = a2;
  v24 = *(_DWORD *)(v8 + 1224);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, int *, __int64 *))(WdfFunctions_01015 + 1216))(
          WdfDriverGlobals,
          *(_QWORD *)(v8 + 16),
          v31,
          &v21,
          &v33);
  v12 = v11;
  if ( v11 >= 0 )
  {
    memset(&v30[3], 0, 28);
    v30[0] = 40;
    v30[1] = 1;
    v30[2] = 1;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 3120))(
            WdfDriverGlobals,
            v33,
            v30);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_33;
      v13 = 31;
      goto LABEL_7;
    }
    v14 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
    if ( a3 == 2 )
    {
      v15 = v14(WdfDriverGlobals, v33, off_1C0024110);
      *(_DWORD *)v15 = 1968259922;
      *(_QWORD *)(v15 + 8) = a2;
    }
    else
    {
      v16 = v14(WdfDriverGlobals, v33, off_1C0024280);
      *(_DWORD *)v16 = 1968261458;
      *(_QWORD *)(v16 + 8) = v33;
      *(_QWORD *)(v16 + 16) = a2;
      KeInitializeSpinLock((PKSPIN_LOCK)(v16 + 24));
      *(_DWORD *)(v16 + 32) = 1;
      *(_WORD *)(v16 + 64) = 0;
      KeInitializeEvent((PRKEVENT)(v16 + 40), NotificationEvent, 1u);
      *(_QWORD *)(v7 + 200) = v16;
    }
    LODWORD(v32[0]) = 1953067077;
    v32[1] = a2;
    HIDWORD(v32[0]) = a3;
    LOBYTE(v32[18]) = 0;
    if ( a3 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x20u,
          (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
          a2);
      LODWORD(v32[2]) = 1;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x21u,
          (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
          a2);
      LODWORD(v32[2]) = 4;
    }
    v29 = v32;
    v17 = UcxEndpointCreate(0, a2, (unsigned int)&v29, 0, (__int64)&v35);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v6 = v35;
      UcxEndpointSetWdfIoQueue(0LL, v35, v33);
      if ( v34 == 2 )
      {
        *(_QWORD *)(v7 + 368) = v33;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_33;
        v18 = 35;
      }
      else
      {
        *(_QWORD *)(v7 + 192) = v6;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_33;
        v18 = 36;
      }
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        v18,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        a2,
        v6);
      goto LABEL_33;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v20) = v17;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        0x22u,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v20);
    }
    v6 = v35;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = 30;
LABEL_7:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v13,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v11);
  }
LABEL_33:
  if ( v12 < 0 && v6 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  return (unsigned int)v12;
}
