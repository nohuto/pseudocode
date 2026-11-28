/*
 * XREFs of ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x180026964
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x18002669C (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18028324C (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800269D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@details.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180026A80 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180282D08 (--$SkippedSpartanFileAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180283630 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall ShouldSkipHandler(struct IAssocHandler *a1, __int64 a2)
{
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  __int64 v11; // [rsp+40h] [rbp-40h]
  _QWORD v12[5]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::GetImpl'::`2'::impl,
    a2);
  if ( !IsBrowserReplacementFeaturePresent() || !a1 )
    return 0;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v8) < 0 )
  {
LABEL_10:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
    return 0;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = v8;
  v5 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( v5(v4, &v9) < 0 )
  {
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
    goto LABEL_10;
  }
  v12[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v12[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v12[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v12[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v12[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v6 = v12;
  while ( 1 )
  {
    v7 = *v6;
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         &v9,
                         v7,
                         -1LL) == 2 )
      break;
    if ( ++v6 == &v13 )
      goto LABEL_9;
  }
  DefaultAssocTelemetry::SkippedSpartanFileAssociation<unsigned short const * const &>(&v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return 1;
}
