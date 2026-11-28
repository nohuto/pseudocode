/*
 * XREFs of ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x180054758
 * Callers:
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180055A88 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180055F48 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098820 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x1800546C4 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x1800553C8 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009906C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 */

_UNKNOWN **__fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(
        __int64 a1,
        __int16 a2)
{
  _UNKNOWN **result; // rax
  char v3; // di
  char *v4; // rsi
  __int64 v5; // r14
  char v6; // bl
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  const GUID *v10; // r8
  const GUID *v11; // r9
  char v12; // [rsp+38h] [rbp-29h] BYREF
  __int16 v13; // [rsp+3Ah] [rbp-27h]
  int v14; // [rsp+3Ch] [rbp-25h] BYREF
  __int128 v15; // [rsp+48h] [rbp-19h]
  char pData[32]; // [rsp+58h] [rbp-9h] BYREF
  char *v17; // [rsp+78h] [rbp+17h]
  int v18; // [rsp+80h] [rbp+1Fh]
  int v19; // [rsp+84h] [rbp+23h]
  int *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF
  char v24; // [rsp+D1h] [rbp+70h]

  result = &retaddr;
  v24 = HIBYTE(a2);
  v3 = a2;
  v4 = (char *)&unk_1802EF908;
  v5 = 3LL;
  do
  {
    v6 = *v4;
    if ( !v24 || v6 == v3 )
    {
      if ( !Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(a1, *v4)
        || (v13 = 0,
            LOBYTE(v8) = v6,
            result = (_UNKNOWN **)Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(v7, 0LL, v8),
            (_BYTE)result) )
      {
        if ( v24 )
          v9 = v3;
        else
          v9 = -1;
        v14 = v9;
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
          {
            v19 = 0;
            v22 = 0;
            v17 = &v12;
            v20 = &v14;
            v12 = v6;
            v18 = 1;
            v21 = 4;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8FBD, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        v15 = *(_OWORD *)&(&off_18029EB60)[2 * v6];
        result = (_UNKNOWN **)Microsoft::Diagnostics::SystemStateManager::SetTimer(xmmword_1803863F0);
      }
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  return result;
}
