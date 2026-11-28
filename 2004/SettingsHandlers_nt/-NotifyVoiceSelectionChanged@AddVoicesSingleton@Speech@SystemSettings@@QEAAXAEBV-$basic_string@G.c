/*
 * XREFs of ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800D34FC
 * Callers:
 *     ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3714 (-SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV-$basic_string@GU-$char.c)
 *     ?SetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800E07C0 (-SetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800D4E34 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged(__int64 a1, void **a2, char a3)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  void *v6[3]; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp-20h]
  __int128 v8; // [rsp+58h] [rbp-18h]

  v4[1] = -2LL;
  v7 = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v8 = 0LL;
  v5 = 3LL;
  if ( v6 != a2 )
    std::wstring::assign(v6, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  BYTE8(v8) = a3;
  v4[0] = &v5;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    &SystemSettings::Speech::g_AddVoicesSingleton,
    v4);
  if ( v7 >= 8 )
    operator delete(v6[0]);
}
