/*
 * XREFs of ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A9010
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
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SelfDiagSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        __int64 a7)
{
  int v8; // edx
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int128 *v11; // r10
  int v12; // ecx
  __int64 v13; // rax
  __int64 result; // rax
  __int64 v16; // r9
  unsigned int v17; // edi
  int v18; // edi
  const GUID *v19; // r8
  const GUID *v20; // r9
  const char *v21; // r9
  __int64 v22; // [rsp+30h] [rbp-B8h] BYREF
  std::_Ref_count_base *v23[2]; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-98h] BYREF
  __int64 v25; // [rsp+60h] [rbp-88h]
  _BYTE pData[32]; // [rsp+70h] [rbp-78h] BYREF
  __int128 *v27; // [rsp+90h] [rbp-58h]
  int v28; // [rsp+98h] [rbp-50h]
  int v29; // [rsp+9Ch] [rbp-4Ch]
  __int64 *v30; // [rsp+A0h] [rbp-48h]
  int v31; // [rsp+A8h] [rbp-40h]
  int v32; // [rsp+ACh] [rbp-3Ch]
  _DWORD *v33; // [rsp+B0h] [rbp-38h]
  int v34; // [rsp+B8h] [rbp-30h]
  int v35; // [rsp+BCh] [rbp-2Ch]
  __int64 v36; // [rsp+C0h] [rbp-28h]
  _DWORD v37[2]; // [rsp+C8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v25 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v27 = v11;
    v28 = v8 - 52;
    v29 = 0;
    v30 = (__int64 *)v10;
    v31 = v8 - 52;
    v32 = 0;
    v12 = *((_DWORD *)a5 + 2);
    v13 = *a5;
    v33 = v37;
    v34 = 2;
    v35 = 0;
    v36 = v13;
    v37[0] = 2 * v12;
    v37[1] = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E00EE, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *(_BYTE *)(a7 + 3) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             193LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
             (const char *)0x10DD);
  *(_OWORD *)v23 = 0LL;
  v22 = *((_QWORD *)this + 3);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)this + 8, &v22, v23, 0) )
  {
    try
    {
      v24 = *(_OWORD *)a5;
      LOBYTE(v16) = *(_BYTE *)(a7 + 3);
      v18 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
              (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
              (_WORD **)&v24,
              *(_BYTE *)(a7 + 2),
              v16);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
      {
        *(_QWORD *)&v24 = *((_QWORD *)this + 3);
        v27 = &v24;
        v28 = 8;
        v29 = 0;
        LODWORD(v22) = v18;
        v30 = &v22;
        v31 = 4;
        v32 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF41F, v19, v20, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v18);
      if ( v18 >= 0 )
      {
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
          (const char *)(unsigned int)v18);
        if ( v23[1] )
          std::_Ref_count_base::_Decref(v23[1]);
        result = (unsigned int)v18;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xDF,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
                             v21);
    }
  }
  else
  {
    v17 = wil::details::in1diag3::Return_Win32(
            retaddr,
            200LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
            (const char *)0x139F);
    if ( v23[1] )
      std::_Ref_count_base::_Decref(v23[1]);
    return v17;
  }
  return result;
}
