/*
 * XREFs of ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180163890
 * Callers:
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$7 @ 0x18015EB1C (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_18015EB1C.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180161BB0 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0PEAPEAX@Z @ 0x1800920C0 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GetCapabilityNameLanguagePair(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  WCHAR *v5; // rbx
  WCHAR *v6; // rdx
  LPVOID Src; // [rsp+48h] [rbp-19h] BYREF
  LPVOID v9; // [rsp+50h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v11[4]; // [rsp+60h] [rbp-1h] BYREF
  int v12; // [rsp+64h] [rbp+3h] BYREF
  __int64 v13; // [rsp+68h] [rbp+7h]
  void *v14[4]; // [rsp+70h] [rbp+Fh] BYREF
  void *v15[4]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v13 = -2LL;
  v9 = 0LL;
  Src = 0LL;
  pv = 0LL;
  v3 = *a2;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &Src,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &v9,
    0LL);
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *, LPVOID *, int *, _BYTE *))(*(_QWORD *)v3 + 112LL))(
         v3,
         &v9,
         &Src,
         &pv,
         &v12,
         v11);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\inc\\cbswrappers\\cbsfeature.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = (WCHAR *)&PreviousValue;
  v6 = (WCHAR *)&PreviousValue;
  if ( Src )
    v6 = (WCHAR *)Src;
  std::wstring::wstring(v15, v6);
  if ( v9 )
    v5 = (WCHAR *)v9;
  std::wstring::wstring(v14, v5);
  std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(a1, v14, v15);
  std::wstring::_Tidy(v14, 1, 0LL);
  std::wstring::_Tidy(v15, 1, 0LL);
  if ( pv )
    CoTaskMemFree(pv);
  if ( Src )
    CoTaskMemFree(Src);
  if ( v9 )
    CoTaskMemFree(v9);
  return a1;
}
