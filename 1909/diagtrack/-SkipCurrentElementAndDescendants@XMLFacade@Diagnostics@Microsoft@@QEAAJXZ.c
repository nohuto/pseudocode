/*
 * XREFs of ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023EE28
 * Callers:
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801574FC (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1801605EC (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180160DB8 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18023C504 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     TraceLoggingProviderEnabled @ 0x180050BE0 (TraceLoggingProviderEnabled.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023E5E8 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023F02C (-SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::XMLFacade *this)
{
  const char *v2; // r9
  unsigned int v3; // r10d
  _QWORD *v4; // r8
  const char *v5; // r9
  char *v6; // rcx
  const WCHAR *v7; // rdx
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  __int64 result; // rax
  unsigned int v11; // [rsp+30h] [rbp-F8h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-E8h] BYREF
  char v13[16]; // [rsp+58h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-C0h]
  LPCWSTR pwsz[4]; // [rsp+78h] [rbp-B0h] BYREF
  _BYTE v16[56]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+F0h] [rbp-38h] BYREF
  unsigned int *v19; // [rsp+100h] [rbp-28h]
  __int64 v20; // [rsp+108h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v12[2] = -2LL;
  try
  {
    v11 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18037F148, 0, 8uLL) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v13 = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)this, v13);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v16);
      v4 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                       v16,
                       (__int64)L"SkipCurrentElementAndDescendants: ");
      v6 = v13;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = *(char **)v13;
      v12[0] = v6;
      v12[1] = si128.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v4, (__int64)v12, (__int64)v4, v5);
      std::wstring::wstring((__int64)pwsz);
      if ( dword_18037F148 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18037F148, 8uLL) )
      {
        v7 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v7 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v7);
        v19 = &v11;
        v20 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18037F148, &unk_1802EAF0F, v8, v9, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v13);
      v3 = v11;
    }
    result = v3;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v2);
  }
  return result;
}
