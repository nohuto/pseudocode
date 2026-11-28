/*
 * XREFs of wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___ @ 0x18004CFC0
 * Callers:
 *     ?UninstallLanguageFeaturesIfApplicable@CLanguageLogicSingleton@@IEAAJAEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180050D28 (-UninstallLanguageFeaturesIfApplicable@CLanguageLogicSingleton@@IEAAJAEAV-$vector@$$CBV-$basic_s.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161F30 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180168688 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?_Assign_rv@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAX$$QEAV12@@Z @ 0x180253194 (-_Assign_rv@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerToo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___(_QWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  wil *v3; // rcx
  __int64 result; // rax
  __int128 v5; // [rsp+28h] [rbp-50h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h]
  _BYTE v7[24]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+58h] [rbp-20h] BYREF

  try
  {
    v1 = dword_180466AB8 & 0xFFFFFFBD;
    v5 = 0LL;
    v6 = 0LL;
    std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_rv(&v5, *a1);
    LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(v7, &v5);
    LanguageFeaturesUninstaller::UninstallFeatures<void (std::vector<CbsLanguageFeature> const &)>(v7, v2, v1);
    std::vector<CbsLanguageFeature>::_Tidy(v8);
    std::vector<std::wstring const>::_Tidy(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v3);
  }
  return result;
}
