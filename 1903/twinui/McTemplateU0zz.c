/*
 * XREFs of McTemplateU0zz @ 0x18017A02C
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801BC1CC (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1802B1E88 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z @ 0x180379B74 (-_ScheduleSync@CNotificationsSettingProvider@@AEAAJPEBG@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803852A0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180385738 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        const _GUID *Context)
{
  __int64 v4; // rax
  unsigned int v6; // r10d
  __int64 v7; // rcx
  unsigned int v8; // edx
  bool v9; // zf
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = -1LL;
  v6 = 10;
  if ( _Arg1 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)&_Arg1->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[1].Size = v8;
  EventData[1].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = &EventDataCount;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  v9 = Context == 0LL;
  if ( Context )
  {
    do
      ++v4;
    while ( *((_WORD *)&Context->Data1 + v4) );
    v6 = 2 * v4 + 2;
    v9 = Context == 0LL;
  }
  if ( v9 )
    Context = &EventDataCount;
  EventData[2].Size = v6;
  EventData[2].Ptr = (unsigned __int64)Context;
  EventData[2].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, _Arg1, 3u, EventData);
}
