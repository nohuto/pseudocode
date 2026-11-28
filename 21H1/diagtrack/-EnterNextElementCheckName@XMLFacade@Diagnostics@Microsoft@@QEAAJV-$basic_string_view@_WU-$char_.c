/*
 * XREFs of ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058358
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180055D74 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18005794C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FEDD4 (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180005CB4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800419A4 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180059A78 (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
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
  void *v15; // rcx
  _QWORD *v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _QWORD *v20; // rax
  int v21; // [rsp+20h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-B8h] BYREF
  __m128i v24; // [rsp+50h] [rbp-A8h]
  _QWORD v25[2]; // [rsp+60h] [rbp-98h] BYREF
  __m128i si128; // [rsp+70h] [rbp-88h]
  _QWORD v27[4]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE Src[48]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(a1);
    *(_WORD *)a1 = 0;
    if ( dword_180378240 && (byte_180378250 & 8) != 0 && (qword_180378258 & 8) == qword_180378258 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v25[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v25);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v15 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"EnterNextElementCheckName: ");
      v16 = v25;
      if ( si128.m128i_i64[1] >= 8uLL )
        v16 = (_QWORD *)v25[0];
      v23[0] = (__int64)v16;
      v23[1] = si128.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v15);
      Microsoft::Diagnostics::WideStringStream::str((__int64)Src, (__int64)v27);
      if ( (unsigned int)dword_180378240 > 5 && tlgKeywordOn((__int64)&dword_180378240, 8LL) )
      {
        LODWORD(v22) = ElementImpl;
        v20 = v27;
        if ( v27[3] >= v17 )
          v20 = (_QWORD *)v27[0];
        v23[0] = (__int64)v20;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          (__int64)&dword_180378240,
          (unsigned __int8 *)dword_180331335,
          v18,
          v19,
          (const wchar_t **)v23,
          (__int64)&v22);
      }
      std::wstring::_Tidy_deallocate(v27);
      std::wstring::_Tidy_deallocate(Src);
      std::wstring::_Tidy_deallocate(v25);
    }
    if ( ElementImpl )
      return ElementImpl;
    v24 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v23);
    v7 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v21);
      std::wstring::_Tidy_deallocate(v23);
      result = v7;
    }
    else
    {
      v8 = v23;
      if ( v24.m128i_i64[1] >= 8uLL )
        v8 = (__int64 *)v23[0];
      v9 = v24.m128i_i32[0];
      v10 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v11 = v10;
      if ( v24.m128i_i64[0] < v10 )
        v11 = v24.m128i_i64[0];
      v12 = _o__wcsnicmp(a2->m128i_i64[0], v8, v11);
      if ( v12 )
        v13 = v12;
      else
        v13 = v10 - v9;
      if ( !v13 )
      {
        std::wstring::_Tidy_deallocate(v23);
        return ElementImpl;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x80070272LL,
        v21);
      std::wstring::_Tidy_deallocate(v23);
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
