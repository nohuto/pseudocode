/*
 * XREFs of ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x180059C98
 * Callers:
 *     ?Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@Z @ 0x18005BFA0 (-Initiate@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJPEAUIEnumCbsUpdate@@PEAH@.c)
 *     ?Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x18005C010 (-Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEA.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::_Notify__lambda_61dcdb0095bc5050071d8fcf45985aff___ @ 0x1800582D4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Speech--AddVoicesNotificationData_--.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B7E78 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int *v4[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v5; // [rsp+30h] [rbp-40h] BYREF
  void *v6[4]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+58h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp-10h]

  v4[1] = (int *)-2LL;
  v6[3] = (void *)7;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  v7 = 0LL;
  v8 = 0LL;
  v5 = 1LL;
  std::wstring::operator=(v6, a2);
  HIDWORD(v7) = a3;
  LODWORD(v7) = 0;
  v4[0] = (int *)&v5;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::_Notify__lambda_61dcdb0095bc5050071d8fcf45985aff___(
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
    v4);
  std::wstring::~wstring(v6);
}
