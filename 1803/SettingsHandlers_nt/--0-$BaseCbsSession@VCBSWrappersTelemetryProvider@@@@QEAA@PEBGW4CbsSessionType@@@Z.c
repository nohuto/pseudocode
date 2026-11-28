/*
 * XREFs of ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1801615F4
 * Callers:
 *     ??0?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ @ 0x1801615D0 (--0-$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@QEAA@XZ.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180161F30 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     _lambda_c2dd38705174c1b4551275bf110c720a_::operator() @ 0x18016B648 (_lambda_c2dd38705174c1b4551275bf110c720a_--operator().c)
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18016B938 (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateSession@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA?AV?$ComPtr@UICbsSession9@@@WRL@Microsoft@@PEBGW4CbsSessionType@@@Z @ 0x180162D20 (-CreateSession@-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA-AV-$ComPtr@UICbsSession9@@@W.c)
 */

__int64 *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(
        __int64 *a1)
{
  __int64 *Session; // rax
  __int64 v3; // rcx
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  Session = (__int64 *)BaseCbsSession<CBSWrappersTelemetryProvider>::CreateSession((int)&v5);
  v3 = *Session;
  *a1 = *Session;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return a1;
}
