/*
 * XREFs of ??0CLanguagesHubData@@IEAA@XZ @ 0x18008CD38
 * Callers:
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801FA978 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008CE08 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 */

CLanguagesHubData *__fastcall CLanguagesHubData::CLanguagesHubData(CLanguagesHubData *this)
{
  HMODULE hLibModule; // [rsp+30h] [rbp+8h] BYREF

  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this, 0, 0);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  hLibModule = LoadLibraryExW(L"coreglobconfig.dll", 0LL, 0x800u);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::operator=(
    (char *)this + 64,
    &hLibModule);
  if ( hLibModule )
    FreeLibrary(hLibModule);
  return this;
}
