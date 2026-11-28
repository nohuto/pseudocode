/*
 * XREFs of ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x1800AB9D4
 * Callers:
 *     ?SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800AB850 (-SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U-$optional.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800ABB20 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180217968 (-SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        char **a2,
        struct JsonIterator *a3,
        const char *a4)
{
  __int64 v7; // rax
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  std::_Ref_count_base *v10; // [rsp+48h] [rbp-40h]
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h]
  int v13[4]; // [rsp+60h] [rbp-28h] BYREF
  __int128 v14; // [rsp+70h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int Src; // [rsp+90h] [rbp+8h] BYREF

  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo(this, &v9);
      if ( v9 )
      {
        v11 = (__int64)L"tslot";
        v12 = 5LL;
        JsonBuilder::AddValue(a2, v13, 0, (__int64)a3, (char **)&v11, 0xFFu, 0, 0LL);
        LOBYTE(Src) = *((_BYTE *)this + 336);
        v11 = (__int64)L"tslty";
        v12 = 5LL;
        JsonBuilder::AddValue(a2, &v14, 0, (__int64)v13, (char **)&v11, 0xF6u, 1u, (char *)&Src);
        Microsoft::Diagnostics::CacheTraceInfo::SerializeToBinary(v9, a2, v13);
      }
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x604,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           a4);
  }
  return result;
}
