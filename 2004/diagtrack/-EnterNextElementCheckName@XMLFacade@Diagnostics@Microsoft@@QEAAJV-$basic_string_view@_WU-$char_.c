/*
 * XREFs of ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ED058
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800EA730 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC64C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FD954 (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005E18 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800322E4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800EDFA8 (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EE450 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::XMLFacade *a1,
        __m128i *a2)
{
  unsigned int ElementImpl; // edi
  const char *v5; // r9
  int CurrentElementName; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rdx
  __int32 v9; // esi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // ebx
  __int64 result; // rax
  unsigned __int64 *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  int v23; // [rsp+20h] [rbp-D8h]
  __int64 v24; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-B8h] BYREF
  __m128i v26; // [rsp+50h] [rbp-A8h]
  _QWORD v27[2]; // [rsp+60h] [rbp-98h] BYREF
  __m128i si128; // [rsp+70h] [rbp-88h]
  _QWORD v29[4]; // [rsp+80h] [rbp-78h] BYREF
  unsigned __int64 Src[6]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(a1);
    *(_WORD *)a1 = 0;
    if ( dword_18037A278 && (byte_18037A288 & 8) != 0 && (qword_18037A290 & 8) == qword_18037A290 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v27[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v27);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"EnterNextElementCheckName: ");
      v18 = v27;
      if ( si128.m128i_i64[1] >= 8uLL )
        v18 = (_QWORD *)v27[0];
      v25[0] = (__int64)v18;
      v25[1] = si128.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__m128i *)v25, v16, v17);
      Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v29);
      if ( (unsigned int)dword_18037A278 > 5 && tlgKeywordOn((__int64)&dword_18037A278, 8LL) )
      {
        LODWORD(v24) = ElementImpl;
        v22 = v29;
        if ( v29[3] >= v19 )
          v22 = (_QWORD *)v29[0];
        v25[0] = (__int64)v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          (__int64)&dword_18037A278,
          (unsigned __int8 *)dword_180332806,
          v20,
          v21,
          (const wchar_t **)v25,
          (__int64)&v24);
      }
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    if ( ElementImpl )
      return ElementImpl;
    v26 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v25[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v25);
    v7 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v23);
      std::wstring::_Tidy_deallocate((__int64)v25);
      result = v7;
    }
    else
    {
      v8 = v25;
      if ( v26.m128i_i64[1] >= 8uLL )
        v8 = (__int64 *)v25[0];
      v9 = v26.m128i_i32[0];
      v10 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v11 = v10;
      if ( v26.m128i_i64[0] < v10 )
        v11 = v26.m128i_i64[0];
      v12 = _o__wcsnicmp(a2->m128i_i64[0], v8, v11);
      if ( v12 )
        v13 = v12;
      else
        v13 = v10 - v9;
      if ( !v13 )
      {
        std::wstring::_Tidy_deallocate((__int64)v25);
        return ElementImpl;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x80070272LL,
        v23);
      std::wstring::_Tidy_deallocate((__int64)v25);
      result = 2147943026LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x102,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v5);
  }
  return result;
}
