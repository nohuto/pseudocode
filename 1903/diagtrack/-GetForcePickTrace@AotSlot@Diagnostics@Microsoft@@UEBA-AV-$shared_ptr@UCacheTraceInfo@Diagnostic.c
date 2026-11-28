/*
 * XREFs of ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801A18B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180042D68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180042D68.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::AotSlot::GetForcePickTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  const OLECHAR *p_lpsz; // rcx
  HRESULT v5; // eax
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  std::_Ref_count_base *v10[2]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-39h] BYREF
  __int128 lpsz; // [rsp+58h] [rbp-29h] BYREF
  __m128i si128; // [rsp+68h] [rbp-19h]
  CLSID pclsid; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp+7h] BYREF
  CLSID *p_pclsid; // [rsp+A8h] [rbp+27h]
  __int64 v17; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v11[1] = -2LL;
  v11[0] = (__int64)a2;
  pclsid = GUID_NULL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpsz) = 0;
  *(_OWORD *)v10 = *(_OWORD *)&off_18029E620;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v10, &lpsz) )
  {
    p_lpsz = (const OLECHAR *)&lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpsz = (const OLECHAR *)lpsz;
    v5 = CLSIDFromString(p_lpsz, &pclsid);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        732LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v5);
    *(_OWORD *)v10 = 0LL;
    v11[0] = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, (__int64)&pclsid, v11, v10, 0) )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        p_pclsid = &pclsid;
        v17 = 16LL;
        TlgWrite(v6, &unk_1802DF7B0, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v15);
      }
      *a2 = v10[0];
      a2[1] = v10[1];
    }
    else
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v10[1] )
        std::_Ref_count_base::_Decref(v10[1]);
    }
  }
  else
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)&lpsz);
  return a2;
}
