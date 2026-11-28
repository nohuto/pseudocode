/*
 * XREFs of ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x18012C98C
 * Callers:
 *     ?GetActualPayloadStatus@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AU?$pair@W4PayloadState@@J@std@@AEBVCbsLanguageFeature@@@Z @ 0x18005996C (-GetActualPayloadStatus@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdSto.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x18005A398 (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CreateSession@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA?AV?$ComPtr@UICbsSession9@@@WRL@Microsoft@@PEBGW4CbsSessionType@@@Z @ 0x18012DD18 (-CreateSession@-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@KA-AV-$ComPtr@UICbsSession9@@@W.c)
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
