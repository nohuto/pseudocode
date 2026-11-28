/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1801A9E48
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800D5D58 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18008A3FC (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801EF934 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801EFAF0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1801EFE84 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1801EFF5C (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

utl *__fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4)
{
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rcx
  utl *v10; // rcx
  unsigned __int64 v12; // r14
  int v13; // edx
  JsonBuilder *v14; // rsi
  unsigned int i; // ebx
  utl *Unchecked; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int128 v19; // [rsp+20h] [rbp-30h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  JsonBuilder *v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22[2]; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_QWORD *)&v19 + 1) = 4LL;
  *(_QWORD *)&v19 = L"time";
  JsonBuilder::find<>(a1, &v20, a2, (__int64)&v19);
  if ( !DWORD2(v20) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2217LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v7 = (_QWORD *)v20;
  v8 = DWORD2(v20);
  v9 = *(_QWORD *)v20 + 4LL * DWORD2(v20);
  if ( *(_BYTE *)(v9 + 7) != 0xFA )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2218LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(*(_QWORD *)v20 + 4LL * DWORD2(v20) + 8) != 8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2219LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(v9 + 8) == 8 )
    v10 = *(utl **)JsonValue::Data((JsonValue *)v9, 0LL);
  else
    v10 = 0LL;
  if ( !a3 )
    return v10;
  v12 = Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10);
  *(_QWORD *)JsonValue::Data((JsonValue *)(*v7 + 4 * v8), 0LL) = v12;
  if ( a4 )
  {
    DWORD2(v20) &= v13;
    *(_QWORD *)&v20 = a1;
    v21 = (JsonBuilder *)L"data";
    *(_QWORD *)v22 = 4LL;
    JsonBuilder::find<>(a1, &v19, (__int64)&v20, (__int64)&v21);
    if ( DWORD2(v19) )
    {
      JsonIterator::begin(&v19, &v21);
      v14 = v21;
      for ( i = v22[0]; i != *(_DWORD *)(JsonIterator::end(&v19, &v21) + 8); i = JsonBuilder::NextIndex(v14, i) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * i + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v14 + 4LL * i + 8) == 8 )
        {
          Unchecked = (utl *)JsonImplementType<unsigned __int64>::GetUnchecked();
          Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            Unchecked);
          v17 = JsonValue::Data((JsonValue *)(*(_QWORD *)v14 + 4LL * i), 0LL);
          *v17 = v18;
        }
      }
    }
  }
  return (utl *)v12;
}
