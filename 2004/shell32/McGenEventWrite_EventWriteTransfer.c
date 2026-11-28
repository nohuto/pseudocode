/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x18007BF9C
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18000A9E8 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18000B67C (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18007BECC (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     UninitializeSyncStatusCache @ 0x18008D14C (UninitializeSyncStatusCache.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18050B6D0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18050FFD4 (McTemplateU0z_EventWriteTransfer.c)
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x180518CE0 (-StartTimedOperation@CTrackEvents@@UEAAJXZ.c)
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x180518DA0 (-StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x180518F24 (McTemplateU0zqq_EventWriteTransfer.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1805622CC (McTemplateU0qz_EventWriteTransfer.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18056B040 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x18056B0AC (McTemplateU0jz_EventWriteTransfer.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18056B140 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18056BBA4 (McTemplateU0zq_EventWriteTransfer.c)
 *     McTemplateU0jzzzq_EventWriteTransfer @ 0x18056C0D0 (McTemplateU0jzzzq_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_1806D4738;
  v6 = 0;
  if ( qword_1806D4738 )
  {
    *(_QWORD *)UserData = qword_1806D4738;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
