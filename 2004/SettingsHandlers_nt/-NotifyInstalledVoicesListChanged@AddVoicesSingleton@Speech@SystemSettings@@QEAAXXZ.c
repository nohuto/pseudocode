/*
 * XREFs of ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ @ 0x1800D33AC
 * Callers:
 *     ?Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800CB040 (-Invoke@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ @ 0x1800D2140 (-OnAsyncInitComplete@AddVoicesSingleton@Speech@SystemSettings@@MEAAXXZ.c)
 *     ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x1800DF7D0 (-Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@.c)
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800E0BF0 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x1800D4E34 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v2[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v3; // [rsp+38h] [rbp-40h]
  __int64 v4; // [rsp+48h] [rbp-30h]
  unsigned __int64 v5; // [rsp+50h] [rbp-28h]
  __int128 v6; // [rsp+58h] [rbp-20h]

  v1[1] = -2LL;
  v2[1] = 0;
  v5 = 7LL;
  v4 = 0LL;
  LOWORD(v3) = 0;
  v6 = 0LL;
  v2[0] = 0;
  v1[0] = v2;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::_Notify<_lambda_61dcdb0095bc5050071d8fcf45985aff_>(
    this,
    v1);
  if ( v5 >= 8 )
    operator delete(v3);
}
