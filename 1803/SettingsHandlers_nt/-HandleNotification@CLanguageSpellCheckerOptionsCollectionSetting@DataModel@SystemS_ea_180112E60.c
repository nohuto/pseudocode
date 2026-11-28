/*
 * XREFs of ?HandleNotification@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180112E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x180110BE8 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::HandleNotification(
        RTL_SRWLOCK *a1,
        _DWORD *a2)
{
  std::_Ref_count_base *Ptr; // rbx
  PVOID v4; // rcx
  __int128 v5; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v6; // [rsp+58h] [rbp+10h] BYREF

  if ( *a2 <= 1u )
  {
    v5 = 0LL;
    if ( (int)CLanguageSpecificOptionSingleton<CTextServicesData>::GetDataInstanceForCurrentlySetLanguage(
                (__int64)&CLanguageSpecificOptionSingleton<CTextServicesData>::s_languageTextServicesSingleton,
                &v5) < 0 )
    {
      Ptr = (std::_Ref_count_base *)*((_QWORD *)&v5 + 1);
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 31);
      v6 = a1 + 31;
      Ptr = (std::_Ref_count_base *)a1[33].Ptr;
      a1[33].Ptr = *(PVOID *)((char *)&v5 + 8);
      *((_QWORD *)&v5 + 1) = Ptr;
      v4 = a1[32].Ptr;
      a1[32].Ptr = (PVOID)v5;
      *(_QWORD *)&v5 = v4;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a1[-4].Ptr + 1))(a1 - 4, 0LL);
    }
    if ( Ptr )
      std::_Ref_count_base::_Decref(Ptr);
  }
}
