/*
 * XREFs of _UcxRootHubCreate @ 0x1C0003FC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002D6C (RootHub_StaticPdoSetup.c)
 *     RootHub_AddUsbDeviceContext @ 0x1C00038C8 (RootHub_AddUsbDeviceContext.c)
 *     RootHub_AddEndpoint @ 0x1C0003AF4 (RootHub_AddEndpoint.c)
 *     McTemplateK0ppz @ 0x1C001AB74 (McTemplateK0ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001D2D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001D300 (memmove.c)
 *     memset @ 0x1C001D640 (memset.c)
 */

__int64 __fastcall UcxRootHubCreate(__int64 a1, __int64 a2, unsigned int *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 *v10; // r13
  __int64 v11; // r14
  _QWORD *v12; // rsi
  int v13; // edi
  __int64 v14; // rsi
  int v15; // ecx
  int v16; // eax
  unsigned __int16 v17; // r9
  KIRQL v18; // al
  __int64 v20; // [rsp+30h] [rbp-69h]
  _QWORD v21[3]; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v22[7]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v23[8]; // [rsp+88h] [rbp-11h] BYREF

  v8 = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0021070);
  v10 = a5;
  v11 = v9;
  *a5 = 0LL;
  memset(v22, 0, sizeof(v22));
  LODWORD(v22[0]) = 56;
  v22[3] = 0x100000001LL;
  v22[6] = off_1C0021230;
  v22[1] = RootHub_EvtCleanupCallback;
  if ( a4 )
  {
    a4[4] = a2;
    v12 = v22;
  }
  else
  {
    v22[4] = a2;
    a4 = v22;
    v12 = 0LL;
  }
  a5 = 0LL;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 **))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &a5);
  if ( v13 < 0 )
    goto LABEL_9;
  if ( v12 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            a5,
            v12,
            0LL);
  if ( v13 < 0 )
  {
LABEL_9:
    if ( a5 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v14 = 0LL;
  }
  else
  {
    v14 = (__int64)a5;
  }
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x25u,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v13);
    goto LABEL_27;
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v14,
         off_1C0021230);
  *(_DWORD *)v8 = 1667396936;
  *(_QWORD *)(v8 + 8) = v14;
  *(_QWORD *)(v8 + 176) = v11;
  KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 344));
  memmove((void *)(v8 + 16), a3, *a3);
  v16 = RootHub_AddUsbDeviceContext(a2, v14);
  v13 = v16;
  if ( v16 < 0 )
  {
    v17 = 38;
LABEL_16:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v17,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v16);
    goto LABEL_27;
  }
  v16 = RootHub_AddEndpoint(a2, v14, 2);
  v13 = v16;
  if ( v16 < 0 )
  {
    v17 = 39;
    goto LABEL_16;
  }
  v16 = RootHub_AddEndpoint(a2, v14, 0);
  v13 = v16;
  if ( v16 < 0 )
  {
    v17 = 40;
    goto LABEL_16;
  }
  v16 = RootHub_StaticPdoSetup(a2, *(_QWORD *)(v11 + 16), v14);
  v13 = v16;
  if ( v16 < 0 )
  {
    v17 = 41;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(v11 + 1224) == 2 )
  {
    memset(v23, 0, 0x38uLL);
    v23[6] = off_1C00210C8;
    LODWORD(v23[0]) = 56;
    v21[2] = 1LL;
    v21[1] = RootHub_PortChangedWorkItem;
    v23[3] = 0x100000001LL;
    v23[4] = v14;
    v21[0] = 24LL;
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD *, __int64))(WdfFunctions_01015 + 3032))(
            WdfDriverGlobals,
            v21,
            v23,
            v8 + 408);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 42;
      goto LABEL_16;
    }
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 488));
  *(_QWORD *)(v11 + 344) = v8;
  *(_DWORD *)(v11 + 496) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 488), v18);
LABEL_27:
  if ( v13 >= 0 )
  {
    *v10 = v14;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      McTemplateK0ppz(
        v15,
        (unsigned int)&UCX_ETW_EVENT_UCX_ROOTHUB_CREATE,
        0,
        *(_QWORD *)(*(_QWORD *)(v8 + 176) + 40LL),
        *(_QWORD *)(v8 + 8),
        0LL);
  }
  else if ( v14 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v14);
  }
  LODWORD(v20) = v13;
  WPP_RECORDER_SF_d(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    3u,
    0x2Bu,
    (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
    v20);
  return (unsigned int)v13;
}
