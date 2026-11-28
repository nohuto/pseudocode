/*
 * XREFs of RootHub_Pdo_EvtPrepareHardware @ 0x1C0006060
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0011824 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Etw_UcxRootHubPrepare @ 0x1C001D380 (Etw_UcxRootHubPrepare.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_EvtPrepareHardware(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // eax
  int v5; // edi
  unsigned __int16 v6; // r9
  KIRQL v7; // al
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  _QWORD v12[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+20h] BYREF

  v13 = 0LL;
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00220E8)
                 + 8);
  v3 = *(_QWORD *)(v2 + 176);
  memset(v12, 0, 0x38uLL);
  LODWORD(v12[0]) = 56;
  v12[3] = 0x100000001LL;
  v12[4] = a1;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
         WdfDriverGlobals,
         0LL,
         v12,
         &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
           WdfDriverGlobals,
           a1,
           &GUID_DEVINTERFACE_USB_HUB,
           0LL,
           v13);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *(_BYTE *)(v3 + 1137) = Controller_QueryClearTtBufferOnAsyncTransferCancel(v3);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 344));
      *(_BYTE *)(v2 + 376) = 1;
      *(_QWORD *)(v2 + 384) = v13;
      v13 = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 344), v7);
      Etw_UcxRootHubPrepare(0LL, v2);
      if ( *(_BYTE *)(g_WdfDriverUcxContext + 44)
        && (v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                   WdfDriverGlobals,
                   *(_QWORD *)(v2 + 352)),
            v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                   WdfDriverGlobals,
                   *(_QWORD *)(v3 + 16)),
            v10 = SleepstudyHelper_RegisterPdoWithParentPdo(g_SleepstudyLibraryHandle, v9, v8, v2 + 400),
            v5 = v10,
            v10 < 0) )
      {
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          3u,
          0x43u,
          (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
          v10);
        *(_QWORD *)(v2 + 400) = 0LL;
      }
      else
      {
        *(_DWORD *)(v2 + 392) = 0;
      }
      goto LABEL_10;
    }
    v6 = 66;
  }
  else
  {
    v6 = 65;
  }
  WPP_RECORDER_SF_qd(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    3u,
    v6,
    (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
    a1,
    v4);
LABEL_10:
  if ( v5 < 0 && v13 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v5;
}
