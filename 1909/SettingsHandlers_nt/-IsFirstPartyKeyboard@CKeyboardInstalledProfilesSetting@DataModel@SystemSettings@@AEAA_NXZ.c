/*
 * XREFs of ?IsFirstPartyKeyboard@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18004F08C
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801222F0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800952E8 (-GetInputProfileTagFromTipString@InputProfileMobileDataHelper@@YAJPEBGAEAV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::IsFirstPartyKeyboard(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this)
{
  _BOOL8 v1; // rbx
  void *v3[4]; // [rsp+28h] [rbp-30h] BYREF

  v3[3] = (void *)7;
  v3[2] = 0LL;
  LOWORD(v3[0]) = 0;
  v1 = (int)InputProfileMobileDataHelper::GetInputProfileTagFromTipString((char *)this + 1144, v3) >= 0;
  std::wstring::~wstring(v3);
  return v1;
}
