/*
 * XREFs of ??0CFeaturesOnDemandInstallProgressHandler@@QEAA@XZ @ 0x1800512D4
 * Callers:
 *     ??$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@4@@Details@WRL@Microsoft@@YAJPEAPEAUICbsUIHandler@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@5@@Z @ 0x180050FA0 (--$MakeAndInitialize@VCFeaturesOnDemandInstallProgressHandler@@UICbsUIHandler@@AEBV-$basic_strin.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@JV?$allocator@J@std@@@std@@@std@@QEAAPEAU?$_List_node@JPEAX@2@PEAU32@0@Z @ 0x180025774 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@JV-$allocator@J@std@@@std@@@std@@QEAAPEAU-$_Lis.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180025EE4 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
CFeaturesOnDemandInstallProgressHandler *__fastcall CFeaturesOnDemandInstallProgressHandler::CFeaturesOnDemandInstallProgressHandler(
        CFeaturesOnDemandInstallProgressHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICbsUIHandler>::`vftable';
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CFeaturesOnDemandInstallProgressHandler::`vftable';
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = std::_List_alloc<0,std::_List_base_types<long>>::_Buynode0((__int64)v2, 0LL, 0LL);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 26) = 1065353216;
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Init(
    (__int64 *)this + 6,
    8LL);
  return this;
}
