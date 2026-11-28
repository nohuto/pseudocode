/*
 * XREFs of ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180223B20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800078C0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU_tlgWrapperBinary@@@Z @ 0x18000B588 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x18013B8B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x1802169DC (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rcx
  std::_Ref_count_base *v9; // r8
  __int64 v10; // r9
  __int128 *v11; // rbx
  __int64 v12; // rsi
  __int64 result; // rax
  int v15; // r9d
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  const char *v21; // r9
  std::_Ref_count_base *v22[2]; // [rsp+40h] [rbp-38h] BYREF
  int v23[2]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v24; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
  {
    v11 = (__int128 *)a5;
    *(_QWORD *)&v24 = *(_QWORD *)a5;
    WORD4(v24) = 2 * *(_WORD *)(a5 + 8);
    v22[0] = v9;
    *(_QWORD *)v23 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperBinary>(
      v8,
      byte_18032CA8F,
      (__int64)v9,
      v10,
      (__int64 *)v23,
      (__int64 *)v22,
      (__int64 *)&v24);
  }
  else
  {
    v11 = (__int128 *)a5;
  }
  v12 = a7;
  if ( *(_BYTE *)(a7 + 3) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xC1,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
             (const char *)0x10DD);
  *(_OWORD *)v22 = 0LL;
  a7 = *((_QWORD *)this + 3);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)this,
         (__int64)this + 8,
         &a7,
         (__int64)v22,
         0) )
  {
    v24 = *v11;
    try
    {
      LOBYTE(v15) = *(_BYTE *)(v12 + 3);
      v17 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
              (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
              (_WORD **)&v24,
              *(_BYTE *)(v12 + 2),
              v15,
              0);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 68LL) )
      {
        LODWORD(a7) = v17;
        *(_QWORD *)v23 = *((_QWORD *)this + 3);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v18,
          byte_18032BE81,
          v19,
          v20,
          (__int64)v23,
          (__int64)&a7);
      }
      Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v17);
      if ( (v17 & 0x80000000) == 0 )
      {
        if ( v22[1] )
          std::_Ref_count_base::_Decref(v22[1]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)v17);
        if ( v22[1] )
          std::_Ref_count_base::_Decref(v22[1]);
        result = v17;
      }
    }
    catch ( ... )
    {
      LODWORD(a7) = wil::details::in1diag3::Return_CaughtException(
                      retaddr,
                      (void *)0xDF,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                      v21);
      return (unsigned int)a7;
    }
  }
  else
  {
    v16 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xC8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
            (const char *)0x139F);
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
    return v16;
  }
  return result;
}
