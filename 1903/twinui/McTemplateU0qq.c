/*
 * XREFs of McTemplateU0qq @ 0x1801CD960
 * Callers:
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD09C (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1801CD13C (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD1F8 (-SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD2C8 (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD368 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801CD4AC (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180335DB0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        unsigned int Context)
{
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = Context;
  v6 = (int)_Arg1;
  EventData[1].Ptr = (unsigned __int64)&v6;
  EventData[1].Reserved = 0;
  EventData[1].Size = 4;
  EventData[2].Ptr = (unsigned __int64)&v7;
  EventData[2].Reserved = 0;
  EventData[2].Size = 4;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, _Arg1, 3u, EventData);
}
