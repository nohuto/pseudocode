/*
 * XREFs of ?SendRequest@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@W4RequestType@@PEAUICbsUIHandler@@K@Z @ 0x1801EBCBC
 * Callers:
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D13B8 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?RequestFeaturesInstallation_Asynchronous@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@PEAUICbsUIHandler@@_N@Z @ 0x1801EBF4C (-RequestFeaturesInstallation_Asynchronous@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCb.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180039424 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18007D4FC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800D2AC8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Identity@CbsFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801EA7A0 (-Identity@CbsFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall SendRequest(_QWORD *a1, __int64 **a2, int a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // r13
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  int v10; // esi
  char v11; // r15
  _QWORD *v12; // rax
  HWND ForegroundWindow; // rbx
  void **v14; // r9
  HRESULT v15; // eax
  int v16; // edx
  void **v17; // r9
  int v18; // eax
  __int64 v19; // rcx
  struct _GUID v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  _QWORD *v23; // [rsp+60h] [rbp-A0h]
  void *v24[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  unsigned __int64 v26; // [rsp+80h] [rbp-80h]
  void *v27[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-60h]
  void *v29[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+C0h] [rbp-40h]
  struct _GUID sz[7]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v22 = -2LL;
  v5 = a4;
  *(_QWORD *)v21.Data4 = a4;
  v23 = a1;
  v8 = a2[1];
  v9 = *a2;
  v28 = 7LL;
  v27[2] = 0LL;
  LOWORD(v27[0]) = 0;
  v10 = 4;
  v11 = 1;
  if ( v9 != v8 )
  {
    do
    {
      v12 = (_QWORD *)CbsFeature::Identity(v9, (__int64)v29);
      v26 = 7LL;
      v25 = 0LL;
      LOWORD(v24[0]) = 0;
      std::wstring::_Assign_rv(v24, v12);
      if ( v30 >= 8 )
        operator delete(v29[0]);
      v30 = 7LL;
      v29[2] = 0LL;
      LOWORD(v29[0]) = 0;
      v10 |= 0xF8u;
      if ( v25 )
      {
        if ( !v11 )
          std::wstring::append(v27, 1uLL, 59);
        std::wstring::append(v27, v24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v11 = 0;
      }
      if ( v26 >= 8 )
        operator delete(v24[0]);
      v9 += 6;
    }
    while ( v9 != v8 );
    v5 = *(_QWORD *)v21.Data4;
  }
  ForegroundWindow = GetForegroundWindow();
  *(_QWORD *)&v21.Data1 = 0LL;
  if ( StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, (LPOLESTR)sz, 50) )
    v15 = CoCreateInstanceAsAdmin(ForegroundWindow, &v21, sz, v14);
  else
    v15 = -2147024882;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x34,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests\\installerrequests.cpp",
      (const char *)(unsigned int)v15);
    JUMPOUT(0x1801EBF43LL);
  }
  v16 = 0;
  *a1 = 0LL;
  v17 = v27;
  if ( v28 >= 8 )
    v17 = (void **)v27[0];
  LOBYTE(v16) = a3 == 0;
  v18 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD, void **, int, __int64, _QWORD *))(**(_QWORD **)&v21.Data1 + 32LL))(
          *(_QWORD *)&v21.Data1,
          L"LanguageFeaturesOnDemand",
          a5,
          v17,
          v16,
          v5,
          a1);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\installerrequests\\installerrequests.cpp",
      (const char *)(unsigned int)v18);
    __debugbreak();
  }
  v19 = *(_QWORD *)&v21.Data1;
  if ( *(_QWORD *)&v21.Data1 )
  {
    *(_QWORD *)&v21.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v28 >= 8 )
    operator delete(v27[0]);
  return a1;
}
