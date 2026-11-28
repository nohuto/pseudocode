/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801E9760
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FCCDC (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180061D90 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GIPVIE@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E9AFC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_GIPVIE@@@details@wil@@AE.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801E9E34 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801E9EE8 (-GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180239F00 (IsWGIGetInputMethodDescriptionPresent.c)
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
  int v12; // [rsp+40h] [rbp-19h] BYREF
  char v13; // [rsp+44h] [rbp-15h]
  __int64 v14; // [rsp+48h] [rbp-11h] BYREF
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
    v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_GIPVIE>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_GIPVIE>::GetImpl'::`2'::impl,
                       v16);
    v6 = v14;
  }
  v12 = 0;
  v13 = 3;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A3140,
    0x10B1D42u,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v12,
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
    LODWORD(v14) = 0;
    if ( *((_QWORD *)v10 + 3) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v17, v10);
    v11 = v17[0];
    CompatibleInputMethodsListAll = -2147024769;
    if ( !(unsigned __int8)IsWGIGetInputMethodDescriptionPresent()
      || (CompatibleInputMethodsListAll = WGIIsImeInputMethod(v11, &v14), CompatibleInputMethodsListAll < 0) )
    {
      v8 = 49LL;
      goto LABEL_13;
    }
    *((_BYTE *)this + 520) = (_DWORD)v14 == 1;
  }
  return 0LL;
}
