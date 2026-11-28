/*
 * XREFs of ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1801EF270
 * Callers:
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801EE7B8 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801EEE58 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003E074 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800D3FA8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?ToString@CbsLanguageFeature@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801EE2A4 (-ToString@CbsLanguageFeature@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LanguageComponentsInstallerTelemetry::GetSerializedFeatureList(__int64 a1, __int64 *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // r14d
  char v6; // r15
  _QWORD *v7; // rax
  void *v9[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h]
  unsigned __int64 v11; // [rsp+50h] [rbp-30h]
  void *v12[3]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp-10h]

  v3 = a2[1];
  v4 = *a2;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  v5 = 4;
  v6 = 1;
  while ( v4 != v3 )
  {
    v7 = CbsLanguageFeature::ToString(v4, v12);
    v11 = 7LL;
    v10 = 0LL;
    LOWORD(v9[0]) = 0;
    std::wstring::_Assign_rv(v9, v7);
    if ( v13 >= 8 )
      operator delete(v12[0]);
    v13 = 7LL;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    v5 |= 0xF8u;
    if ( v10 )
    {
      if ( !v6 )
        std::wstring::append((void **)a1, 1uLL, 59);
      std::wstring::append((void **)a1, v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v6 = 0;
    }
    if ( v11 >= 8 )
      operator delete(v9[0]);
    v4 += 48LL;
  }
  return a1;
}
