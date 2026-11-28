/*
 * XREFs of ??0LanguageFeaturesUninstaller@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161E60
 * Callers:
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161F30 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 * Callees:
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z @ 0x18004E194 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFea.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x180162268 (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 *     ?InstalledLanguageFeatures@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@XZ @ 0x180163E14 (-InstalledLanguageFeatures@-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEBA-AV-$ve.c)
 *     ?_Assign_rv@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAX$$QEAV12@@Z @ 0x180253194 (-_Assign_rv@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerToo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int128 v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  _BYTE v12[24]; // [rsp+58h] [rbp-18h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_rv(&v8, a3);
  v6 = BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::InstalledLanguageFeatures(a2, v12);
  v10 = 0LL;
  v11 = 0LL;
  std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_rv(&v10, v6);
  LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(a1, (__int64)&v10, (__int64)&v8);
  std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(v12);
  std::vector<std::wstring const>::_Tidy(a3);
  return a1;
}
