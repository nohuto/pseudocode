/*
 * XREFs of ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18016B938
 * Callers:
 *     ?GetMetadata@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA?AULanguageFeatureMetadata@@AEBVCbsLanguageFeature@@@Z @ 0x18016BC28 (-GetMetadata@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@QEBA-.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z @ 0x1801615F4 (--0-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEAA@PEBGW4CbsSessionType@@@Z.c)
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x180164A48 (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18016C790 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?Status@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AUCbsSessionStatus@@XZ @ 0x18016C99C (-Status@-$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA-AUCbsSessionStatus@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LanguageFeatureMetadataStore<CbsLanguageSessionFactory,SessionIdStore>::GetActualPayloadState(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  int v4; // edi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _BYTE v7[4]; // [rsp+20h] [rbp-60h] BYREF
  int v8; // [rsp+24h] [rbp-5Ch]
  __int64 v9[2]; // [rsp+28h] [rbp-58h] BYREF
  void *v10[3]; // [rsp+38h] [rbp-48h] BYREF
  void *v11[4]; // [rsp+58h] [rbp-28h] BYREF

  v9[1] = -2LL;
  result = CbsFeature::State((_QWORD *)a2);
  v4 = 2;
  if ( (unsigned int)(result - 3) > 2 )
  {
    std::wstring::wstring(v11, (_QWORD *)(a2 + 8));
    SessionIdStore::RetrieveSessionId(v5, v10, *(unsigned int *)(a2 + 40), v11);
    std::wstring::_Tidy(v11, 1, 0LL);
    v6 = 0;
    if ( v10[2] )
    {
      BaseCbsSession<CBSWrappersTelemetryProvider>::BaseCbsSession<CBSWrappersTelemetryProvider>(v9);
      BaseCbsSession<CBSWrappersTelemetryProvider>::Status(v9, v7);
      if ( v7[0] )
      {
        if ( v8 >= 0 )
          v4 = 0;
        v6 = v4;
      }
      else
      {
        v6 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    }
    std::wstring::_Tidy(v10, 1, 0LL);
    return v6;
  }
  return result;
}
