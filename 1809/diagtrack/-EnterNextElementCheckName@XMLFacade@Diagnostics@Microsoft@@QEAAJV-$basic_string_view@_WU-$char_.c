/*
 * XREFs of ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021E0C4
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1801504C0 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18015171C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180154EBC (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021E3D4 (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021ECA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::XMLFacade *a1,
        _OWORD *a2)
{
  const char *v4; // r9
  unsigned int v5; // r10d
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  int CurrentElementName; // eax
  unsigned int v14; // ebx
  __int64 result; // rax
  _QWORD *v16; // rax
  unsigned int ElementImpl; // [rsp+30h] [rbp-F8h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-E0h]
  __int64 v20; // [rsp+50h] [rbp-D8h]
  _QWORD v21[2]; // [rsp+58h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-C0h]
  LPCWSTR pwsz[3]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp-90h]
  _BYTE v25[48]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-58h] BYREF
  _BYTE v27[16]; // [rsp+F0h] [rbp-38h] BYREF
  unsigned int *p_ElementImpl; // [rsp+100h] [rbp-28h]
  __int64 v29; // [rsp+108h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v20 = -2LL;
  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(a1);
    *(_WORD *)a1 = 0;
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18033E0D0, 0, 8uLL) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v21[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v21);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v25);
      v6 = v21;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = (_QWORD *)v21[0];
      v18 = v6;
      v19 = si128.m128i_i64[0];
      v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v25, (__int64)L"EnterNextElementCheckName: ");
      Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__int64)&v18, v8, v9);
      std::wstring::wstring((__int64)pwsz);
      if ( dword_18033E0D0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_18033E0D0, 8uLL) )
      {
        v10 = (const WCHAR *)pwsz;
        if ( v24 >= 8 )
          v10 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v10);
        p_ElementImpl = &ElementImpl;
        v29 = 4LL;
        TlgWrite((TraceLoggingHProvider)&dword_18033E0D0, &unk_1802BC0F7, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      std::wstring::_Tidy_deallocate((__int64)v25);
      std::wstring::_Tidy_deallocate((__int64)v21);
      v5 = ElementImpl;
    }
    if ( !v5 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v21[0]) = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v21);
      v14 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v21);
        return v14;
      }
      v16 = v21;
      if ( si128.m128i_i64[1] >= 8uLL )
        v16 = (_QWORD *)v21[0];
      v18 = v16;
      v19 = si128.m128i_i64[0];
      *(_OWORD *)pwsz = *a2;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pwsz, &v18) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFD,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)0x80070272LL);
        std::wstring::_Tidy_deallocate((__int64)v21);
        return 2147943026LL;
      }
      std::wstring::_Tidy_deallocate((__int64)v21);
      v5 = ElementImpl;
    }
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x102,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
