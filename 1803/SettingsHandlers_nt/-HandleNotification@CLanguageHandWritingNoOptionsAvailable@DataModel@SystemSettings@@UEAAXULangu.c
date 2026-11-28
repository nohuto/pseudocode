/*
 * XREFs of ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180112910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x180110B60 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::HandleNotification(
        __int64 a1,
        _DWORD *a2)
{
  std::_Ref_count_base *v3; // rbx
  __int128 v4; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v5; // [rsp+58h] [rbp+10h] BYREF

  if ( *a2 <= 1u )
  {
    v4 = 0LL;
    if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
                (__int64)&CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
                &v4) < 0 )
    {
      v3 = (std::_Ref_count_base *)*((_QWORD *)&v4 + 1);
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 248));
      v5 = (RTL_SRWLOCK *)(a1 + 248);
      v3 = *(std::_Ref_count_base **)(a1 + 264);
      *(_OWORD *)(a1 + 256) = v4;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 + 32), (const WCHAR *)L"IsApplicable");
    }
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
}
