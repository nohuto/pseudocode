/*
 * XREFs of ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x18014A300
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18013EF00 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBAJAEB_K@Z @ 0x18013EFF0 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBAJAEB_K@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18013F164 (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AotSlot::SnapSlotTrace(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4,
        WCHAR *pwsz,
        unsigned __int64 a6,
        const struct Microsoft::Diagnostics::SnapTraceMetadata *a7)
{
  const struct Microsoft::Diagnostics::SnapTraceMetadata *v9; // r14
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int HasHitWprErrorOnStartThisBoot; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  unsigned int v16; // edi
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // edi
  const GUID *v20; // r8
  const GUID *v21; // r9
  int v22; // [rsp+30h] [rbp-128h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+38h] [rbp-120h] BYREF
  __int64 v24; // [rsp+48h] [rbp-110h]
  _QWORD v25[5]; // [rsp+50h] [rbp-108h] BYREF
  int v26; // [rsp+78h] [rbp-E0h]
  int v27; // [rsp+7Ch] [rbp-DCh]
  int *v28; // [rsp+80h] [rbp-D8h]
  int v29; // [rsp+88h] [rbp-D0h]
  int v30; // [rsp+8Ch] [rbp-CCh]
  char pData[32]; // [rsp+90h] [rbp-C8h] BYREF
  const struct _GUID *v32; // [rsp+B0h] [rbp-A8h]
  int v33; // [rsp+B8h] [rbp-A0h]
  int v34; // [rsp+BCh] [rbp-9Ch]
  const struct _GUID *v35; // [rsp+C0h] [rbp-98h]
  int v36; // [rsp+C8h] [rbp-90h]
  int v37; // [rsp+CCh] [rbp-8Ch]
  unsigned __int64 *v38; // [rsp+D0h] [rbp-88h]
  int v39; // [rsp+D8h] [rbp-80h]
  int v40; // [rsp+DCh] [rbp-7Ch]
  _QWORD v41[3]; // [rsp+E0h] [rbp-78h] BYREF
  int v42; // [rsp+F8h] [rbp-60h]
  int v43; // [rsp+FCh] [rbp-5Ch]
  char *v44; // [rsp+100h] [rbp-58h]
  int v45; // [rsp+108h] [rbp-50h]
  int v46; // [rsp+10Ch] [rbp-4Ch]
  char *v47; // [rsp+110h] [rbp-48h]
  int v48; // [rsp+118h] [rbp-40h]
  int v49; // [rsp+11Ch] [rbp-3Ch]
  unsigned __int64 *v50; // [rsp+120h] [rbp-38h]
  int v51; // [rsp+128h] [rbp-30h]
  int v52; // [rsp+12Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v24 = -2LL;
  v9 = a7;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
    {
      v32 = a2;
      v33 = 16;
      v34 = 0;
      v35 = a3;
      v36 = 16;
      v37 = 0;
      v38 = a4;
      v39 = 8;
      v40 = 0;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, pwsz);
      v41[2] = v9;
      v42 = 1;
      v43 = 0;
      v44 = (char *)v9 + 1;
      v45 = 1;
      v46 = 0;
      v47 = (char *)v9 + 2;
      v48 = 1;
      v49 = 0;
      v50 = &a6;
      v51 = 8;
      v52 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235548, v10, v11, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, a4);
    v13 = HasHitWprErrorOnStartThisBoot;
    if ( HasHitWprErrorOnStartThisBoot >= 0 )
    {
      if ( *((_QWORD *)this + 3) != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x123,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v23 = 0LL;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (_QWORD *)this + 1,
               (__int64 *)this + 3,
               (__int64)v23,
               0) )
        {
          if ( !*(_BYTE *)v9 || *((_BYTE *)v23[0] + 1) )
          {
            if ( !*((_BYTE *)v9 + 1) || *(_BYTE *)v23[0] )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                std::wstring::wstring((char *)v25, pwsz);
                LOBYTE(v17) = *((_BYTE *)v9 + 2);
                v19 = Microsoft::Diagnostics::Tracer::SaveTraceToFile((OLECHAR *)this + 168, v25, v17, v18);
                std::wstring::_Tidy_deallocate((__int64)v25);
                if ( (unsigned int)hProvider > 4
                  && (qword_1802D0100 & 0x44) != 0
                  && (qword_1802D0108 & 0x44) == qword_1802D0108 )
                {
                  v25[4] = a4;
                  v26 = 8;
                  v27 = 0;
                  v22 = v19;
                  v28 = &v22;
                  v29 = 4;
                  v30 = 0;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_180235B0A,
                    v20,
                    v21,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v25);
                }
                Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v19, v20, v21);
                if ( v19 >= 0 )
                {
                  if ( v23[1] )
                    std::_Ref_count_base::_Decref(v23[1]);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x14F,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                    (const char *)(unsigned int)v19);
                  if ( v23[1] )
                    std::_Ref_count_base::_Decref(v23[1]);
                  result = (unsigned int)v19;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x13C,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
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
                (void *)0x136,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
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
              (void *)0x130,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v23[1] )
              std::_Ref_count_base::_Decref(v23[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  298LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v23[1] )
            std::_Ref_count_base::_Decref(v23[1]);
          result = v16;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)HasHitWprErrorOnStartThisBoot);
      result = v13;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x152,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v14);
  }
  return result;
}
