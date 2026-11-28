/*
 * XREFs of RootHub_Pdo_EvtPrepareHardware @ 0x1C00066A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C0012B84 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Etw_UcxRootHubPrepare @ 0x1C001EF20 (Etw_UcxRootHubPrepare.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_EvtPrepareHardware(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // edi
  unsigned __int16 v5; // r9
  KIRQL v6; // al
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD v10[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF

  v11 = 0LL;
  memset(v10, 0, 0x38uLL);
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00240E8)
                 + 8);
  v3 = *(_QWORD *)(v2 + 176);
  memset(v10, 0, 0x38uLL);
  LODWORD(v10[0]) = 56;
  v10[3] = 0x100000001LL;
  v10[4] = a1;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
         WdfDriverGlobals,
         0LL,
         v10,
         &v11);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
           WdfDriverGlobals,
           a1,
           &GUID_DEVINTERFACE_USB_HUB,
           0LL,
           v11);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_14;
      v5 = 66;
      goto LABEL_4;
    }
    *(_BYTE *)(v3 + 1137) = Controller_QueryClearTtBufferOnAsyncTransferCancel(v3);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 344));
    *(_BYTE *)(v2 + 376) = 1;
    *(_QWORD *)(v2 + 384) = v11;
    v11 = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 344), v6);
    Etw_UcxRootHubPrepare(0LL, v2);
    if ( *(_BYTE *)(g_WdfDriverUcxContext + 44)
      && (v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v2 + 352)),
          v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v3 + 16)),
          v4 = SleepstudyHelper_RegisterPdoWithParentPdo(g_SleepstudyLibraryHandle, v8, v7, v2 + 400),
          v4 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          3u,
          0x43u,
          (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
          v4);
      *(_QWORD *)(v2 + 400) = 0LL;
    }
    else
    {
      *(_DWORD *)(v2 + 392) = 0;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 65;
LABEL_4:
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v5,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      a1,
      v4);
  }
LABEL_14:
  if ( v4 < 0 && v11 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v4;
}
