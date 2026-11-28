/*
 * XREFs of ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEA_N11@Z @ 0x1800515A8
 * Callers:
 *     ?_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXPEBGPEA_N111@Z @ 0x180046F94 (-_GetInstalledLanguageFeatures@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXP.c)
 * Callees:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18004CD34 (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@.c)
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_198580c4eae3ffb3540233c303e06de6___ @ 0x180051258 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CbsLanguageFeature_______l.c)
 *     ?GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@00@Z @ 0x1800514B0 (-GetInstalledLanguageFeatures@CLanguageFeaturesOnDemandSingleton@@AEAAXPEAV-$vector@VCbsLanguage.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180169F04 (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 *     ??4?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016B47C (--4-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::GetInstalledLanguageFeatures(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  char v9; // cl
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 result; // rax
  const char *v15; // r9
  __int64 v16; // [rsp+30h] [rbp-98h] BYREF
  __int128 v17; // [rsp+38h] [rbp-90h] BYREF
  __int64 v18; // [rsp+48h] [rbp-80h]
  __int128 v19; // [rsp+50h] [rbp-78h] BYREF
  __int64 v20; // [rsp+60h] [rbp-68h]
  __int128 v21; // [rsp+68h] [rbp-60h] BYREF
  __int64 v22; // [rsp+78h] [rbp-50h]
  __int128 v23; // [rsp+80h] [rbp-48h] BYREF
  __int64 v24; // [rsp+90h] [rbp-38h]
  __int64 v25; // [rsp+98h] [rbp-30h]
  _BYTE v26[32]; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = -2LL;
  try
  {
    v23 = 0LL;
    v24 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    CLanguageFeaturesOnDemandSingleton::GetInstalledLanguageFeatures(a1, (__int64)&v23, (__int64)&v21, (__int64)&v19);
    v17 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(a1 + 168, &v16);
    if ( *(_DWORD *)(a1 + 176) == 2 )
    {
      LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
        a1 + 184,
        v26,
        a2,
        *(_QWORD *)(a1 + 184),
        *(_QWORD *)(a1 + 192));
      std::vector<CbsLanguageFeature>::operator=(&v17, v26);
      std::vector<CbsLanguageFeature>::_Tidy(v26);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v16);
    if ( (*((_QWORD *)&v17 + 1) - (_QWORD)v17) / 48LL )
    {
      *a3 = std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_198580c4eae3ffb3540233c303e06de6___(
              v23,
              *((__int64 *)&v23 + 1),
              (__int64 *)&v17);
      *a4 = std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_198580c4eae3ffb3540233c303e06de6___(
              v21,
              *((__int64 *)&v21 + 1),
              (__int64 *)&v17);
      v9 = std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_198580c4eae3ffb3540233c303e06de6___(
             v19,
             *((__int64 *)&v19 + 1),
             (__int64 *)&v17);
    }
    else
    {
      v10 = *((_QWORD *)&v23 + 1);
      *a3 = *FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
               &v16,
               v23,
               *((__int64 *)&v23 + 1),
               a2) != v10;
      v11 = *((_QWORD *)&v21 + 1);
      *a4 = *FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
               &v16,
               v21,
               *((__int64 *)&v21 + 1),
               a2) != v11;
      v12 = a2;
      v13 = *((_QWORD *)&v19 + 1);
      v9 = *FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
              &v16,
              v19,
              *((__int64 *)&v19 + 1),
              v12) != v13;
    }
    *a5 = v9;
    std::vector<CbsLanguageFeature>::_Tidy(&v17);
    std::vector<CbsLanguageFeature>::_Tidy(&v19);
    std::vector<CbsLanguageFeature>::_Tidy(&v21);
    result = std::vector<CbsLanguageFeature>::_Tidy(&v23);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0xEC,
             (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandsingleton.cpp",
             v15);
  }
  return result;
}
