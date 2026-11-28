/*
 * XREFs of ??$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@4@@Details@WRL@Microsoft@@YAJPEAPEAUICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@5@@Z @ 0x180050FA0
 * Callers:
 *     ??$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICbsUIHandler@@@WRL@Microsoft@@@012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@5@@Z @ 0x180051098 (--$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV_ea_180051098.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180018364 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFeaturesOnDemandInstallProgressHandler@@QEAA@XZ @ 0x1800512D4 (--0CFeaturesOnDemandInstallProgressHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFeaturesOnDemandInstallProgressHandler@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180055818 (-RuntimeClassInitialize@CFeaturesOnDemandInstallProgressHandler@@QEAAJAEBV-$basic_string@GU-$cha.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFeaturesOnDemandInstallProgressHandler,ICbsUIHandler,std::wstring const &,std::vector<CbsLanguageFeature> &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  void *v6; // rax
  int v7; // edi
  CFeaturesOnDemandInstallProgressHandler *v8; // rbx
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  CFeaturesOnDemandInstallProgressHandler *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v6 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v11 = (CFeaturesOnDemandInstallProgressHandler *)v6;
  if ( v6 )
  {
    v8 = CFeaturesOnDemandInstallProgressHandler::CFeaturesOnDemandInstallProgressHandler((CFeaturesOnDemandInstallProgressHandler *)v6);
    v11 = v8;
    v10 = 0LL;
    v7 = CFeaturesOnDemandInstallProgressHandler::RuntimeClassInitialize(v8, a2, a3);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CFeaturesOnDemandInstallProgressHandler *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(CFeaturesOnDemandInstallProgressHandler *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v10);
  return (unsigned int)v7;
}
