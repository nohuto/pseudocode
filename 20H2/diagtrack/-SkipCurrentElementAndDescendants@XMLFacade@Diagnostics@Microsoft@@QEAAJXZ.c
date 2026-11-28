/*
 * XREFs of ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A4824
 * Callers:
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800A3D98 (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800EFF1C (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800F11D8 (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FE59C (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000545C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180050078 (-SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180050440 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081680 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::XMLFacade *this)
{
  unsigned int v2; // edi
  const char *v3; // r9
  __int64 result; // rax
  unsigned __int64 *v5; // rcx
  __int64 v6; // r8
  const char *v7; // r9
  char **v8; // rax
  char *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char **v12; // rax
  __int64 v13; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-98h] BYREF
  char *v15[2]; // [rsp+50h] [rbp-88h] BYREF
  __m128i si128; // [rsp+60h] [rbp-78h]
  char *v17[4]; // [rsp+70h] [rbp-68h] BYREF
  char *Src[6]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v2 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    if ( dword_18037D1C8 && (byte_18037D1D8 & 8) != 0 && (qword_18037D1E0 & 8) == qword_18037D1E0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v15[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)this, (__int64)v15);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
             (unsigned __int64 *)Src,
             L"SkipCurrentElementAndDescendants: ");
      v8 = v15;
      if ( si128.m128i_i64[1] >= 8uLL )
        v8 = (char **)v15[0];
      v14[0] = (__int64)v8;
      v14[1] = si128.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v5, (__m128i *)v14, v6, v7);
      Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v17);
      if ( (unsigned int)dword_18037D1C8 > 5 && tlgKeywordOn((__int64)&dword_18037D1C8, 8LL) )
      {
        LODWORD(v13) = v2;
        v12 = v17;
        if ( v17[3] >= v9 )
          v12 = (char **)v17[0];
        v14[0] = (__int64)v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          (__int64)&dword_18037D1C8,
          (unsigned __int8 *)dword_1803351CC,
          v10,
          v11,
          (const wchar_t **)v14,
          (__int64)&v13);
      }
      std::wstring::_Tidy_deallocate(v17);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v15);
    }
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v3);
  }
  return result;
}
