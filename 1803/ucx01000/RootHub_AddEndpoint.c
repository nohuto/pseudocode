/*
 * XREFs of RootHub_AddEndpoint @ 0x1C0003AF4
 * Callers:
 *     _UcxRootHubCreate @ 0x1C0003FC0 (_UcxRootHubCreate.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002A84 (WPP_RECORDER_SF_qq.c)
 *     _UcxEndpointSetWdfIoQueue @ 0x1C000C760 (_UcxEndpointSetWdfIoQueue.c)
 *     _UcxEndpointCreate @ 0x1C000C910 (_UcxEndpointCreate.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall RootHub_AddEndpoint(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r14
  __int64 v7; // rdi
  __int64 v8; // rsi
  void *v9; // rax
  int v10; // eax
  int v11; // esi
  unsigned __int16 v12; // r9
  __int64 (__fastcall *v13)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int16 v17; // r9
  __int64 v19; // [rsp+28h] [rbp-D8h]
  _QWORD *v20; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v21[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[12]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v23[12]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v24[26]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v25; // [rsp+208h] [rbp+108h] BYREF
  __int64 v26; // [rsp+218h] [rbp+118h] BYREF

  v4 = 0LL;
  v26 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0021230);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0021070);
  memset(v22, 0, sizeof(v22));
  LODWORD(v22[0]) = 96;
  LODWORD(v22[1]) = 2;
  if ( a3 == 2 )
  {
    LODWORD(v22[10]) = -1;
    HIDWORD(v22[0]) = 2;
    LODWORD(v22[10]) = *(_DWORD *)(v7 + 20);
    v22[6] = RootHub_EvtControlTxHandler;
    memset(v21, 0, 0x38uLL);
    v9 = off_1C0021140;
  }
  else
  {
    HIDWORD(v22[0]) = 1;
    v22[6] = RootHub_EvtInterruptTxHandler;
    memset(v21, 0, 0x38uLL);
    v9 = off_1C00212B0;
  }
  v21[6] = v9;
  v21[3] = 0x100000001LL;
  LODWORD(v21[0]) = 56;
  v21[4] = a2;
  LODWORD(v21[3]) = *(_DWORD *)(v8 + 1224);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
          WdfDriverGlobals,
          *(_QWORD *)(v8 + 16),
          v22,
          v21,
          &v25);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 30;
LABEL_6:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v12,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v10);
    goto LABEL_25;
  }
  memset(v23, 0, 0x28uLL);
  v23[0] = 40;
  v23[1] = 1;
  v23[2] = 1;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 3120))(
          WdfDriverGlobals,
          v25,
          v23);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 31;
    goto LABEL_6;
  }
  v13 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
  if ( a3 == 2 )
  {
    v14 = v13(WdfDriverGlobals, v25, off_1C0021140);
    *(_DWORD *)v14 = 1968259922;
    *(_QWORD *)(v14 + 8) = a2;
  }
  else
  {
    v15 = v13(WdfDriverGlobals, v25, off_1C00212B0);
    *(_DWORD *)v15 = 1968261458;
    *(_QWORD *)(v15 + 8) = v25;
    *(_QWORD *)(v15 + 16) = a2;
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 24));
    *(_DWORD *)(v15 + 32) = 1;
    *(_WORD *)(v15 + 64) = 0;
    KeInitializeEvent((PRKEVENT)(v15 + 40), NotificationEvent, 1u);
    *(_QWORD *)(v7 + 200) = v15;
  }
  memset(v24, 0, 0xA0uLL);
  LODWORD(v24[0]) = 1953067077;
  v24[1] = a2;
  HIDWORD(v24[0]) = a3;
  LOBYTE(v24[18]) = 0;
  if ( a3 == 2 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x20u,
        (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
        a2);
    LODWORD(v24[2]) = 1;
  }
  else
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x21u,
        (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
        a2);
    LODWORD(v24[2]) = 4;
  }
  v20 = v24;
  v16 = UcxEndpointCreate(0, a2, (unsigned int)&v20, 0, (__int64)&v26);
  v11 = v16;
  if ( v16 >= 0 )
  {
    v4 = v26;
    UcxEndpointSetWdfIoQueue(0LL, v26, v25);
    if ( a3 == 2 )
    {
      *(_QWORD *)(v7 + 368) = v25;
      v17 = 35;
    }
    else
    {
      *(_QWORD *)(v7 + 192) = v4;
      v17 = 36;
    }
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      v17,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      a2,
      v4);
  }
  else
  {
    LODWORD(v19) = v16;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x22u,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v19);
    v4 = v26;
  }
LABEL_25:
  if ( v11 < 0 && v4 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v4);
  return (unsigned int)v11;
}
