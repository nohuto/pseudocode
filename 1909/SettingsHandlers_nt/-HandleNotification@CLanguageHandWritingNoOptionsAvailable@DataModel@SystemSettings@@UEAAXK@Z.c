/*
 * XREFs of ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXK@Z @ 0x180060D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180012A4C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800134E0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x18013EF50 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::HandleNotification(
        RTL_SRWLOCK *this)
{
  std::_Ref_count_base *Ptr; // rbx
  __int128 v3; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v4; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
              &v3) < 0 )
  {
    Ptr = (std::_Ref_count_base *)*((_QWORD *)&v3 + 1);
  }
  else
  {
    wil::srwlock::lock_exclusive(this + 31, &v4);
    Ptr = (std::_Ref_count_base *)this[33].Ptr;
    *(_OWORD *)&this[32].Ptr = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)&this[4],
      (const unsigned __int16 *)&stru_18028C4F8);
  }
  if ( Ptr )
    std::_Ref_count_base::_Decref(Ptr);
}
