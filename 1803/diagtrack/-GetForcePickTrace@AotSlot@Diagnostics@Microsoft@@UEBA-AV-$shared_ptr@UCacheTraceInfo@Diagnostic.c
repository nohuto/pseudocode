/*
 * XREFs of ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180148D70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180041A14 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180041A14.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=2
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::AotSlot::GetForcePickTrace(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  char IsTestHookEnabled; // bl
  const OLECHAR *p_lpsz; // rcx
  HRESULT v6; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v10[2]; // [rsp+38h] [rbp-59h] BYREF
  __int128 lpsz; // [rsp+48h] [rbp-49h] BYREF
  __m128i si128; // [rsp+58h] [rbp-39h]
  std::_Ref_count_base *v13[2]; // [rsp+68h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+88h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp+7h] BYREF
  CLSID *p_pclsid; // [rsp+B8h] [rbp+27h]
  __int64 v17; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v10[1] = -2LL;
  pclsid = GUID_NULL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpsz) = 0;
  std::wstring::wstring((char *)v13, L"ForcePickAOT");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v13, &lpsz);
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( IsTestHookEnabled )
  {
    p_lpsz = (const OLECHAR *)&lpsz;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpsz = (const OLECHAR *)lpsz;
    v6 = CLSIDFromString(p_lpsz, &pclsid);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        713LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v6);
    *(_OWORD *)v13 = 0LL;
    v10[0] = 0LL;
    if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, &pclsid, v10, (__int64)v13, 0) )
    {
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      {
        p_pclsid = &pclsid;
        v17 = 16LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802352D1, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      *a2 = v13[0];
      a2[1] = v13[1];
    }
    else
    {
      *a2 = 0LL;
      a2[1] = 0LL;
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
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
