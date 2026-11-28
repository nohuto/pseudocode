/*
 * XREFs of ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161F30
 * Callers:
 *     wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___ @ 0x18004CFC0 (wil--ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1801615F4 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@AEBV?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161E60 (--0LanguageFeaturesUninstaller@@QEAA@AEBV-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(__int64 *a1, _QWORD *a2)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp+10h]
  _QWORD *v8; // [rsp+60h] [rbp+18h]

  v7 = a2;
  v6 = a1;
  v8 = v5;
  v5[0] = *a2;
  v5[1] = a2[1];
  v5[2] = a2[2];
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>((__int64 *)&v6);
  LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(a1, (__int64)&v6, (__int64)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  std::vector<std::wstring const>::_Tidy((__int64)a2);
  return a1;
}
