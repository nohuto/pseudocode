/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180151B34
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18006AE60 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180132024 (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180132FB0 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180133F3C (-DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E460 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_wstring(_QWORD *a1, unsigned int a2)
{
  wchar_t Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  swprintf_s(Buffer, 0x40uLL, L"%d", a2);
  std::wstring::wstring(a1, Buffer);
  return a1;
}
