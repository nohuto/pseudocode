/*
 * XREFs of ?SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18018C668
 * Callers:
 *     ?SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800C7168 (-SendActiveAutoTracesToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@U-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x18019225C (-SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TraceManager::SerializeActiveAutoTraces(
        __int64 a1,
        struct JsonBuilder *a2,
        __int16 a3)
{
  char v3; // di
  int v6; // eax
  Microsoft::Diagnostics::TraceSlot *v7; // rcx
  int active; // eax
  unsigned int v9; // edi
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int8 *i; // rdi
  Microsoft::Diagnostics::TraceSlot *v14; // rcx
  int v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  int v18; // eax
  __int128 v19; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-48h] BYREF
  __int128 v21; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int8 v23; // [rsp+C1h] [rbp+19h]

  v23 = HIBYTE(a3);
  v3 = a3;
  v20[0] = L"traces";
  v20[1] = 6LL;
  *(_QWORD *)&v19 = a2;
  DWORD2(v19) = 0;
  v21 = v19;
  try
  {
    JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v19, 0, (unsigned int)&v21, (__int64)v20, 255, 0, 0LL);
    v6 = _Mtx_lock((_Mtx_t)(a1 + 272));
    if ( v6 )
      std::_Throw_C_error(v6);
    if ( v3 )
    {
      v7 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * v23 + 16);
      if ( *((_BYTE *)v7 + 849) )
      {
        active = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(v7, a2, (struct JsonIterator *)&v19);
        v9 = active;
        if ( active < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4D9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
            (const char *)(unsigned int)active);
          v10 = _Mtx_unlock((_Mtx_t)(a1 + 272));
          if ( v10 )
            std::_Throw_C_error(v10);
          return v9;
        }
      }
    }
    else
    {
      for ( i = (unsigned __int8 *)&unk_1802F7808; i != (unsigned __int8 *)&unk_1802F780C; ++i )
      {
        v14 = *(Microsoft::Diagnostics::TraceSlot **)(a1 + 8LL * *i + 16);
        if ( *((_BYTE *)v14 + 849) )
        {
          v15 = Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(v14, a2, (struct JsonIterator *)&v19);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4E3,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
              (const char *)(unsigned int)v15);
            v17 = _Mtx_unlock((_Mtx_t)(a1 + 272));
            if ( v17 )
              std::_Throw_C_error(v17);
            return v16;
          }
        }
      }
    }
    v18 = _Mtx_unlock((_Mtx_t)(a1 + 272));
    if ( v18 )
      std::_Throw_C_error(v18);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4EA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
                           v11);
  }
  return result;
}
