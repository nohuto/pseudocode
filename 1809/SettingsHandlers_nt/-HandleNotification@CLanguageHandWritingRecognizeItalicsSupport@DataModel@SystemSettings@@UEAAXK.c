/*
 * XREFs of ?HandleNotification@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAXK@Z @ 0x180048420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800125EC (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180013060 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18011DA60 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::HandleNotification(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *this)
{
  std::_Ref_count_base *v2; // rbx
  __int128 v3; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v4; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
              &v3) < 0 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&v3 + 1);
  }
  else
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 30, &v4);
    v2 = (std::_Ref_count_base *)*((_QWORD *)this + 32);
    *(_OWORD *)((char *)this + 248) = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *)((char *)this + 32),
      L"IsApplicable");
  }
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
