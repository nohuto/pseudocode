/*
 * XREFs of ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180220880
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800078C0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$07@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@664@Z @ 0x18000B200 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$07@@U_tlgWrapperBinary@_ea_18000B200.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800AC380 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x18013B8B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x1802169DC (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180216BCC (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // r14
  _BYTE *v13; // rdi
  __int128 *v14; // r12
  __int64 result; // rax
  __int64 v17; // rax
  const char *v18; // r9
  int v19; // r9d
  unsigned int v20; // edi
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // [rsp+60h] [rbp-58h] BYREF
  char v26; // [rsp+61h] [rbp-57h] BYREF
  _BYTE v27[6]; // [rsp+62h] [rbp-56h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-50h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+70h] [rbp-48h] BYREF
  int v30[2]; // [rsp+80h] [rbp-38h] BYREF
  __int128 v31; // [rsp+90h] [rbp-28h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
  {
    v12 = a6;
    v28 = a6;
    v13 = a7;
    v25 = a7[2];
    v26 = a7[1];
    v27[0] = *a7;
    v14 = (__int128 *)a5;
    *(_QWORD *)&v31 = *(_QWORD *)a5;
    WORD4(v31) = 2 * *(_WORD *)(a5 + 8);
    v32 = *a4;
    v29[0] = v10;
    *(_QWORD *)v30 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v9,
      byte_18032C445,
      (__int64)v10,
      v11,
      (__int64 *)v30,
      (__int64 *)v29,
      (__int64)&v32,
      (__int64 *)&v31,
      (__int64)v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v28);
  }
  else
  {
    v14 = (__int128 *)a5;
    v12 = a6;
    v13 = a7;
  }
  if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11B,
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
          (void *)0x124,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else if ( v13[3] )
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x12A,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                   (const char *)0x10DD);
      }
      else
      {
        *(_OWORD *)v29 = 0LL;
        *(_QWORD *)v30 = v17;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               v30,
               (__int64)v29,
               0) )
        {
          if ( !*v13 || *((_BYTE *)v29[0] + 1) )
          {
            if ( !v13[1] || *(_BYTE *)v29[0] )
            {
              if ( !v12 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, v12) )
              {
                v31 = *v14;
                LOBYTE(v19) = v13[3];
                v21 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
                        (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
                        (_WORD **)&v31,
                        v13[2],
                        v19,
                        0);
                if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
                {
                  LODWORD(v28) = v21;
                  *(_QWORD *)v30 = *a4;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                    v22,
                    byte_18032BE81,
                    v23,
                    v24,
                    (__int64)v30,
                    (__int64)&v28);
                }
                Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v21);
                if ( (v21 & 0x80000000) == 0 )
                {
                  if ( v29[1] )
                    std::_Ref_count_base::_Decref(v29[1]);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x156,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                    (const char *)v21);
                  if ( v29[1] )
                    std::_Ref_count_base::_Decref(v29[1]);
                  result = v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x143,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v29[1] )
                  std::_Ref_count_base::_Decref(v29[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x13D,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v29[1] )
                std::_Ref_count_base::_Decref(v29[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x137,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v29[1] )
              std::_Ref_count_base::_Decref(v29[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v20 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x131,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                  (const char *)0x139F);
          if ( v29[1] )
            std::_Ref_count_base::_Decref(v29[1]);
          result = v20;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x159,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                             v18);
    }
  }
  return result;
}
