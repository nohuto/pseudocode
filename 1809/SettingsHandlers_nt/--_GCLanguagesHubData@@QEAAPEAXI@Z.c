/*
 * XREFs of ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801061D0
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C64 (--1-$out_param_t@V-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@.c)
 *     ??1?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@XZ @ 0x180039CC0 (--1-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@QEAA@X.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800174D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x180095328 (--1critical_section_impl@details@pplx@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

LPCRITICAL_SECTION __fastcall CLanguagesHubData::`scalar deleting destructor'(LPCRITICAL_SECTION lpCriticalSection)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>((HMODULE *)&lpCriticalSection[1].LockSemaphore);
  std::vector<std::wstring const>::_Tidy((__int64)&lpCriticalSection[1]);
  pplx::details::critical_section_impl::~critical_section_impl(lpCriticalSection);
  operator delete(lpCriticalSection);
  return lpCriticalSection;
}
