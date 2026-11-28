/*
 * XREFs of ?RequestInstallationForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016C658
 * Callers:
 *     ?InstallLanguageFeatures@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBGAEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180044554 (-InstallLanguageFeatures@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBGAEB.c)
 *     wil::ResultFromException__lambda_8ffbe607262c1d6bd550d35a42b4b164___ @ 0x180053F2C (wil--ResultFromException__lambda_8ffbe607262c1d6bd550d35a42b4b164___.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICbsUIHandler@@@WRL@Microsoft@@@012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@5@@Z @ 0x180051098 (--$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV_ea_180051098.c)
 *     ?RequestFeaturesInstallation_CustomHandler@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@@Z @ 0x18007528C (-RequestFeaturesInstallation_CustomHandler@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VC.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x180162268 (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 *     ?size@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEBA_KXZ @ 0x180169A40 (-size@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEBA_KXZ.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180169F04 (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 *     ??4?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016B47C (--4-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAAEAV01@$$QEAV.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageFeaturesOnDemandSingleton::RequestInstallationForBestMatches(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  RTL_SRWLOCK *v6; // rbx
  int v7; // eax
  __int128 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h]
  _QWORD v11[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  RTL_SRWLOCK *v13; // [rsp+90h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v6 = (RTL_SRWLOCK *)(a1 + 168);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  v13 = v6;
  if ( *(_DWORD *)(a1 + 176) == 2 )
  {
    LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
      a1 + 184,
      v11,
      a2,
      *(unsigned int **)a3,
      *(_QWORD *)(a3 + 8));
    std::vector<CbsLanguageFeature>::operator=(&v9, v11);
    std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>((__int64)v11);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v13);
  if ( std::vector<CbsLanguageFeature>::size(&v9) )
  {
    v13 = 0LL;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CFeaturesOnDemandInstallProgressHandler,ICbsUIHandler,std::wstring const &,std::vector<CbsLanguageFeature> &>(
           (__int64 *)&v13,
           a2,
           (__int64)&v9);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        155LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagefeaturesondemandsingleton.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
    RequestFeaturesInstallation_CustomHandler((__int64)&v9, (__int64)v13);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v13);
  }
  return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>((__int64)&v9);
}
