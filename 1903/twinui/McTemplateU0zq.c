/*
 * XREFs of McTemplateU0zq @ 0x180147730
 * Callers:
 *     _lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator() @ 0x18013F710 (_lambda_0c10a6fddfa48012a5b1989c09db74e4_--operator().c)
 *     _lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator() @ 0x18013F838 (_lambda_10a782b2d9ced4a53722e68e6f0f260f_--operator().c)
 *     _lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator() @ 0x18013F9E0 (_lambda_38b46eb7a9a2639e6914aa6d90d4a449_--operator().c)
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x18013FB40 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--operator().c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BBB38 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x1801BDE44 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--operator().c)
 *     ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x1801BE7B0 (-OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z.c)
 *     ?Start@CImageDownloadTask@@UEAAJXZ @ 0x1801BF030 (-Start@CImageDownloadTask@@UEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BFBB8 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803794D0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180379600 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803798D0 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18045306C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x18045B4E8 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zq(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        int Context)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+98h] [rbp+20h] BYREF

  v8 = Context;
  if ( _Arg1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)&_Arg1->Data1 + v4) );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  EventData[1].Size = v5;
  EventData[1].Reserved = 0;
  if ( !_Arg1 )
    _Arg1 = &EventDataCount;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  EventData[2].Ptr = (unsigned __int64)&v8;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, _Arg1, 3u, EventData);
}
