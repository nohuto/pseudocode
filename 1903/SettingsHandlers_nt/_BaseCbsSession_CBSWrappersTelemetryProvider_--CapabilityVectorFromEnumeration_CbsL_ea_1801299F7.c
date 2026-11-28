/*
 * XREFs of _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&)__::_1_::catch$7 @ 0x1801299F7
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z @ 0x180129BB8 (--$LogInvalidLanguageFeatureOnDemand@PEBGPEBG@CBSWrappersTelemetryProvider@@SAX$$QEAPEBG0@Z.c)
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18012D154 (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl_CbsLanguageFeature_const_____::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax

  GetCapabilityNameLanguagePair(a2 + 112, a2 + 48);
  v3 = a2 + 144;
  if ( *(_QWORD *)(a2 + 168) >= 8uLL )
    v3 = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a2 + 72) = v3;
  v4 = a2 + 112;
  if ( *(_QWORD *)(a2 + 136) >= 8uLL )
    v4 = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 80) = v4;
  CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand<unsigned short const *,unsigned short const *>(
    a2 + 80,
    a2 + 72);
  std::wstring::_Tidy((void **)(a2 + 144), 1, 0LL);
  std::wstring::_Tidy((void **)(a2 + 112), 1, 0LL);
  return &loc_180129954;
}
