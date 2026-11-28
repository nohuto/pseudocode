/*
 * XREFs of ?SerializeActiveTrace@TraceSlot@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@AEAVJsonIterator@@@Z @ 0x18018B644
 * Callers:
 *     ?SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180185B6C (-SerializeActiveAutoTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@U-$optional.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180189F50 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18018B7E0 (-SerializeToBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::SerializeActiveTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        struct JsonBuilder *a2,
        struct JsonIterator *a3,
        const char *a4)
{
  int v4; // esi
  __int64 v7; // rax
  __int64 result; // rax
  __int128 v9; // [rsp+48h] [rbp-50h] BYREF
  const wchar_t *v10; // [rsp+58h] [rbp-40h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  __int128 v12; // [rsp+70h] [rbp-28h] BYREF
  char v13; // [rsp+80h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v15; // [rsp+A0h] [rbp+8h] BYREF

  v4 = (int)a3;
  v7 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v7 )
    v7 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  try
  {
    if ( v7 )
    {
      Microsoft::Diagnostics::TraceSlot::GetActiveTraceInfo((__int64)this, &v9);
      if ( (_QWORD)v9 )
      {
        v10 = L"tslot";
        v11 = 5LL;
        JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v12, 0, v4, (__int64)&v10, 255, 0, 0LL);
        LOBYTE(v15) = *((_BYTE *)this + 336);
        v10 = L"tslty";
        v11 = 5LL;
        JsonBuilder::AddValue(
          (_DWORD)a2,
          (unsigned int)&v13,
          0,
          (unsigned int)&v12,
          (__int64)&v10,
          246,
          1,
          (__int64)&v15);
        Microsoft::Diagnostics::CacheTraceInfo::SerializeToBinary(v9, a2, &v12);
      }
      if ( *((_QWORD *)&v9 + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v9 + 1));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5AC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
                           a4);
  }
  return result;
}
