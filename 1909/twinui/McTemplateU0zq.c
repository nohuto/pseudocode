/*
 * XREFs of McTemplateU0zq @ 0x180148520
 * Callers:
 *     _lambda_0c10a6fddfa48012a5b1989c09db74e4_::operator() @ 0x1801405A8 (_lambda_0c10a6fddfa48012a5b1989c09db74e4_--operator().c)
 *     _lambda_10a782b2d9ced4a53722e68e6f0f260f_::operator() @ 0x1801406D0 (_lambda_10a782b2d9ced4a53722e68e6f0f260f_--operator().c)
 *     _lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator() @ 0x180140878 (_lambda_38b46eb7a9a2639e6914aa6d90d4a449_--operator().c)
 *     _lambda_eaab896719c98cf0ae92f5689ab451ad_::operator() @ 0x1801409D8 (_lambda_eaab896719c98cf0ae92f5689ab451ad_--operator().c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801BA5E8 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::operator() @ 0x1801BC8F4 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--operator().c)
 *     ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x1801BD260 (-OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z.c)
 *     ?Start@CImageDownloadTask@@UEAAJXZ @ 0x1801BDAF0 (-Start@CImageDownloadTask@@UEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BE6A0 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x180378650 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180378780 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x180378A50 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18045272C (-AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCA.c)
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804590F0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x18045ABA8 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x18002322C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zq(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3, int a4)
{
  __int64 v4; // rax
  int v5; // ecx
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-38h]
  int v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+4Ch] [rbp-2Ch]
  int *v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  if ( a3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v12 = 4LL;
  v8 = a3;
  v11 = &v13;
  return McGenEventWrite(MICROSOFT_TWINUI_PUBLISHER_Context, a2, (__int64)a3, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
