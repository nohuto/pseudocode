/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180229BBC
 * Callers:
 *     ?GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18003C7A0 (-GetSettingsCollectionAsync@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings.c)
 *     ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180040F50 (-EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E810 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800174D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?IsValid@HString@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18001DBC4 (-IsValid@HString@Wrappers@WRL@Microsoft@@QEBA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800485DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_GenericInputProcessor@@@wil@@CAX_NW4.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180049058 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078E78 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCompatibleInputMethodsList@@YAJPEBG0PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228454 (-GetCompatibleInputMethodsList@@YAJPEBG0PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802286A0 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

__int64 __fastcall CSupportedInputMethodsData::Initialize(CSupportedInputMethodsData *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  int CompatibleInputMethodsList; // edi
  __int64 v8; // rdx
  const WCHAR *v10; // rdx
  int v11[2]; // [rsp+20h] [rbp-48h] BYREF
  HMODULE v12; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *((_BYTE *)this + 520) = 0;
  *(_QWORD *)v11 = LoadLibraryExW(L"input.dll", 0LL, 0);
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
         &v12,
         v11);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)this + 66,
    v2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(&v12);
  if ( Microsoft::WRL::Wrappers::HString::IsValid((CSupportedInputMethodsData *)((char *)this + 528)) )
    *((_QWORD *)this + 64) = GetProcAddress(*((HMODULE *)this + 66), (LPCSTR)0x74);
  LOBYTE(v3) = 3;
  wil::Feature<__WilFeatureTraits_Feature_GenericInputProcessor>::ReportUsageToService(v4, v3, v5);
  CompatibleInputMethodsList = GetCompatibleInputMethodsList((const WCHAR *)this, v6, (__int64)this + 536);
  if ( CompatibleInputMethodsList < 0 )
  {
    v8 = 40LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)CompatibleInputMethodsList);
    return (unsigned int)CompatibleInputMethodsList;
  }
  CompatibleInputMethodsList = GetInstalledInputMethodsList((__int64)this, (__int64)this + 560);
  if ( CompatibleInputMethodsList < 0 )
  {
    v8 = 43LL;
    goto LABEL_5;
  }
  v10 = (const WCHAR *)*((_QWORD *)this + 67);
  if ( (__int64)(*((_QWORD *)this + 68) - (_QWORD)v10) >> 5 )
  {
    v11[0] = 0;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, v10);
    CompatibleInputMethodsList = IsImeInputMethod(v13[0], v11);
    if ( CompatibleInputMethodsList < 0 )
    {
      v8 = 49LL;
      goto LABEL_5;
    }
    *((_BYTE *)this + 520) = v11[0] == 1;
  }
  return 0LL;
}
