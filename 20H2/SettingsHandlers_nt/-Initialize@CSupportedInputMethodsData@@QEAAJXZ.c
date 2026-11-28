/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801ED190
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE48C (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004C9D0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180062120 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GIPVIE@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801ED538 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_GIPVIE@@@details@wil@@AE.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801ED870 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801ED924 (-GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18023DEA0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall CSupportedInputMethodsData::Initialize(CSupportedInputMethodsData *this)
{
  HMODULE Library; // rbx
  HMODULE *v3; // r14
  HMODULE v4; // r15
  DWORD LastError; // edi
  unsigned int v6; // r8d
  int CompatibleInputMethodsListAll; // ebx
  __int64 v8; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h] BYREF
  __int16 v14; // [rsp+4Ch] [rbp-Dh]
  char v15; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v17[4]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *((_BYTE *)this + 520) = 0;
  Library = LoadLibraryExW(L"input.dll", 0LL, 0);
  v3 = (HMODULE *)((char *)this + 528);
  if ( (char *)this + 528 != &v15 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      LastError = GetLastError();
      FreeLibrary(v4);
      SetLastError(LastError);
    }
    *v3 = Library;
    Library = 0LL;
  }
  if ( Library )
    FreeLibrary(Library);
  if ( *v3 )
    *((_QWORD *)this + 64) = GetProcAddress(*v3, (LPCSTR)0x74);
  v6 = `wil::Feature<__WilFeatureTraits_Feature_GIPVIE>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_GIPVIE>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v12 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_GIPVIE>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_GIPVIE>::GetImpl'::`2'::impl,
                       v16);
    v6 = v12;
  }
  v13 = 0;
  BYTE4(v12) = 3;
  v14 = WORD2(v12);
  LODWORD(v12) = 0;
  wil::details::ReportUsageToService(
    (signed __int32 *)&unk_1803A93B0,
    0x10B1D42u,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v13,
    1,
    3);
  CompatibleInputMethodsListAll = GetCompatibleInputMethodsListAll((unsigned __int16 *)this);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v8 = 36LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)CompatibleInputMethodsListAll);
    return (unsigned int)CompatibleInputMethodsListAll;
  }
  CompatibleInputMethodsListAll = GetInstalledInputMethodsList(this, (char *)this + 560);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v8 = 43LL;
    goto LABEL_13;
  }
  v10 = (const WCHAR *)*((_QWORD *)this + 67);
  if ( (__int64)(*((_QWORD *)this + 68) - (_QWORD)v10) >> 5 )
  {
    LODWORD(v12) = 0;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v17, v10);
    v11 = v17[0];
    CompatibleInputMethodsListAll = -2147024769;
    if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
      || (CompatibleInputMethodsListAll = WGIIsImeInputMethod(v11, &v12), CompatibleInputMethodsListAll < 0) )
    {
      v8 = 49LL;
      goto LABEL_13;
    }
    *((_BYTE *)this + 520) = (_DWORD)v12 == 1;
  }
  return 0LL;
}
