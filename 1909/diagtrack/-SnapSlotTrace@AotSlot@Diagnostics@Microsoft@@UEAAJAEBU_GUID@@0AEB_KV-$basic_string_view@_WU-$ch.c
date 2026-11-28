/*
 * XREFs of ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A2C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180190B88 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180190C7C (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180190DDC (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  _BYTE *v9; // rdi
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // r10
  int v13; // ecx
  __int64 v14; // rax
  __int64 result; // rax
  __int64 v17; // rax
  const char *v18; // r9
  __int64 v19; // r9
  unsigned int v20; // edi
  int v21; // edi
  const GUID *v22; // r8
  const GUID *v23; // r9
  std::_Ref_count_base *v24[2]; // [rsp+30h] [rbp-148h] BYREF
  __int128 v25; // [rsp+40h] [rbp-138h] BYREF
  __int64 v26; // [rsp+50h] [rbp-128h]
  _BYTE pData[32]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v28; // [rsp+80h] [rbp-F8h]
  __int64 v29; // [rsp+88h] [rbp-F0h]
  const GUID *v30; // [rsp+90h] [rbp-E8h]
  __int64 v31; // [rsp+98h] [rbp-E0h]
  unsigned __int64 *v32; // [rsp+A0h] [rbp-D8h]
  __int64 v33; // [rsp+A8h] [rbp-D0h]
  _DWORD *v34; // [rsp+B0h] [rbp-C8h]
  __int64 v35; // [rsp+B8h] [rbp-C0h]
  __int64 v36; // [rsp+C0h] [rbp-B8h]
  _DWORD v37[2]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE *v38; // [rsp+D0h] [rbp-A8h]
  __int64 v39; // [rsp+D8h] [rbp-A0h]
  _BYTE *v40; // [rsp+E0h] [rbp-98h]
  __int64 v41; // [rsp+E8h] [rbp-90h]
  _BYTE *v42; // [rsp+F0h] [rbp-88h]
  __int64 v43; // [rsp+F8h] [rbp-80h]
  unsigned __int64 *v44; // [rsp+100h] [rbp-78h]
  __int64 v45; // [rsp+108h] [rbp-70h]
  _BYTE v46[32]; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int64 *v47; // [rsp+130h] [rbp-48h]
  __int64 v48; // [rsp+138h] [rbp-40h]
  __int128 *v49; // [rsp+140h] [rbp-38h]
  __int64 v50; // [rsp+148h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v26 = -2LL;
  v9 = a7;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v28 = v12;
    v29 = 16LL;
    v30 = v11;
    v31 = 16LL;
    v32 = a4;
    v33 = 8LL;
    v13 = *((_DWORD *)a5 + 2);
    v14 = *a5;
    v34 = v37;
    v35 = 2LL;
    v36 = v14;
    v37[0] = 2 * v13;
    v37[1] = 0;
    v38 = v9;
    v39 = 1LL;
    v40 = v9 + 1;
    v41 = 1LL;
    v42 = v9 + 2;
    v43 = 1LL;
    v44 = &a6;
    v45 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E6484, v10, v11, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot((__int64 **)this, a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      (const char *)0x87C52003LL);
    return 2277842947LL;
  }
  else
  {
    try
    {
      v17 = *((_QWORD *)this + 3);
      if ( v17 != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x129,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else if ( v9[3] )
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   303LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                   (const char *)0x10DD);
      }
      else
      {
        *(_OWORD *)v24 = 0LL;
        *(_QWORD *)&v25 = v17;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               (__int64 *)&v25,
               v24,
               0) )
        {
          if ( !*v9 || *((_BYTE *)v24[0] + 1) )
          {
            if ( !v9[1] || *(_BYTE *)v24[0] )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                v25 = *(_OWORD *)a5;
                LOBYTE(v19) = v9[3];
                v21 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
                        (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
                        (_WORD **)&v25,
                        v9[2],
                        v19);
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
                {
                  v47 = a4;
                  v48 = 8LL;
                  LODWORD(v25) = v21;
                  v49 = &v25;
                  v50 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1802E5EB7,
                    v22,
                    v23,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v46);
                }
                Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v21);
                if ( v21 >= 0 )
                {
                  if ( v24[1] )
                    std::_Ref_count_base::_Decref(v24[1]);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x15B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                    (const char *)(unsigned int)v21);
                  if ( v24[1] )
                    std::_Ref_count_base::_Decref(v24[1]);
                  result = (unsigned int)v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x148,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v24[1] )
                  std::_Ref_count_base::_Decref(v24[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x142,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v24[1] )
                std::_Ref_count_base::_Decref(v24[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v24[1] )
              std::_Ref_count_base::_Decref(v24[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v20 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  310LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v24[1] )
            std::_Ref_count_base::_Decref(v24[1]);
          result = v20;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x15E,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                             v18);
    }
  }
  return result;
}
