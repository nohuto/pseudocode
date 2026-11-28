/*
 * XREFs of ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A72E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180190F58 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18019104C (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1801911AC (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::SnapSlotTrace(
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
  __int64 v16; // rax
  const char *v17; // r9
  __int64 v18; // r9
  unsigned int v19; // edi
  int v20; // edi
  const GUID *v21; // r8
  const GUID *v22; // r9
  std::_Ref_count_base *v23[2]; // [rsp+30h] [rbp-148h] BYREF
  __int128 v24; // [rsp+40h] [rbp-138h] BYREF
  __int64 v25; // [rsp+50h] [rbp-128h]
  _BYTE pData[32]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v27; // [rsp+80h] [rbp-F8h]
  __int64 v28; // [rsp+88h] [rbp-F0h]
  const GUID *v29; // [rsp+90h] [rbp-E8h]
  __int64 v30; // [rsp+98h] [rbp-E0h]
  unsigned __int64 *v31; // [rsp+A0h] [rbp-D8h]
  __int64 v32; // [rsp+A8h] [rbp-D0h]
  _DWORD *v33; // [rsp+B0h] [rbp-C8h]
  __int64 v34; // [rsp+B8h] [rbp-C0h]
  __int64 v35; // [rsp+C0h] [rbp-B8h]
  _DWORD v36[2]; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE *v37; // [rsp+D0h] [rbp-A8h]
  __int64 v38; // [rsp+D8h] [rbp-A0h]
  _BYTE *v39; // [rsp+E0h] [rbp-98h]
  __int64 v40; // [rsp+E8h] [rbp-90h]
  _BYTE *v41; // [rsp+F0h] [rbp-88h]
  __int64 v42; // [rsp+F8h] [rbp-80h]
  unsigned __int64 *v43; // [rsp+100h] [rbp-78h]
  __int64 v44; // [rsp+108h] [rbp-70h]
  _BYTE v45[32]; // [rsp+110h] [rbp-68h] BYREF
  unsigned __int64 *v46; // [rsp+130h] [rbp-48h]
  __int64 v47; // [rsp+138h] [rbp-40h]
  __int128 *v48; // [rsp+140h] [rbp-38h]
  __int64 v49; // [rsp+148h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v25 = -2LL;
  v9 = a7;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v27 = v12;
    v28 = 16LL;
    v29 = v11;
    v30 = 16LL;
    v31 = a4;
    v32 = 8LL;
    v13 = *((_DWORD *)a5 + 2);
    v14 = *a5;
    v33 = v36;
    v34 = 2LL;
    v35 = v14;
    v36[0] = v13;
    v36[1] = 0;
    v37 = v9;
    v38 = 1LL;
    v39 = v9 + 1;
    v40 = 1LL;
    v41 = v9 + 2;
    v42 = 1LL;
    v43 = &a6;
    v44 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DFE2A, v10, v11, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot((__int64 **)this, a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)0x87C52003LL);
    return 2277842947LL;
  }
  else
  {
    v16 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v16 )
      v16 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
    try
    {
      if ( !v16 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else if ( v9[3] )
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   217LL,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                   (const char *)0x10DD);
      }
      else
      {
        *(_OWORD *)v23 = 0LL;
        *(_QWORD *)&v24 = *((_QWORD *)this + 3);
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               (__int64 *)&v24,
               v23,
               0) )
        {
          if ( !*v9 || *((_BYTE *)v23[0] + 1) )
          {
            if ( !v9[1] || *(_BYTE *)v23[0] )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                v24 = *(_OWORD *)a5;
                LOBYTE(v18) = v9[3];
                v20 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
                        (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
                        (_WORD **)&v24,
                        v9[2],
                        v18);
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
                {
                  v46 = a4;
                  v47 = 8LL;
                  LODWORD(v24) = v20;
                  v48 = &v24;
                  v49 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1802DFEDD,
                    v21,
                    v22,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v45);
                }
                Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v20);
                if ( v20 >= 0 )
                {
                  if ( v23[1] )
                    std::_Ref_count_base::_Decref(v23[1]);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x104,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                    (const char *)(unsigned int)v20);
                  if ( v23[1] )
                    std::_Ref_count_base::_Decref(v23[1]);
                  result = (unsigned int)v20;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xF1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v23[1] )
                  std::_Ref_count_base::_Decref(v23[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xEB,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                (const char *)0x87C5100DLL);
              if ( v23[1] )
                std::_Ref_count_base::_Decref(v23[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xE5,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
              (const char *)0x87C5100DLL);
            if ( v23[1] )
              std::_Ref_count_base::_Decref(v23[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  223LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                  (const char *)0x139F);
          if ( v23[1] )
            std::_Ref_count_base::_Decref(v23[1]);
          result = v19;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x108,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                             v17);
    }
  }
  return result;
}
