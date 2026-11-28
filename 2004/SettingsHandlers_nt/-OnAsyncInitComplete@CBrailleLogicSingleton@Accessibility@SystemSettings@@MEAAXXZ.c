/*
 * XREFs of ?OnAsyncInitComplete@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAXXZ @ 0x180022A30
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003D5F8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::OnAsyncInitComplete(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-58h] BYREF
  int v3; // [rsp+30h] [rbp-48h] BYREF
  void *v4[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  v2[1] = -2LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    v3 = 15;
    v5 = 7LL;
    v4[2] = 0LL;
    LOWORD(v4[0]) = 0;
    std::wstring::assign(v4, (char *)&pszDefault, 0LL);
    v6 = 0LL;
    v2[0] = &v3;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      this,
      v2);
    if ( v5 >= 8 )
      operator delete(v4[0]);
  }
}
