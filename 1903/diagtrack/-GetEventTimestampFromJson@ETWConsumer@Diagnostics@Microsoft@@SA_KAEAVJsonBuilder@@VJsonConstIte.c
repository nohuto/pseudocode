/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x1801B7338
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@_N@Z @ 0x1800C423C (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007445C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F79C0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801F7B7C (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F7C40 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1801F7EFC (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1801F7FD4 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4)
{
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // r14
  int v13; // edx
  JsonBuilder *v14; // rsi
  unsigned int i; // ebx
  __int64 v16; // rcx
  utl *Unchecked; // rax
  _QWORD *v18; // rax
  __int64 v19; // r8
  __int128 v20; // [rsp+20h] [rbp-30h] BYREF
  __int128 v21; // [rsp+30h] [rbp-20h] BYREF
  JsonBuilder *v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v23[2]; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_QWORD *)&v20 + 1) = 4LL;
  *(_QWORD *)&v20 = L"time";
  JsonBuilder::find<>(a1, &v21, a2, (__int64)&v20);
  if ( !DWORD2(v21) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2251LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v7 = (_QWORD *)v21;
  v8 = DWORD2(v21);
  v9 = *(_QWORD *)v21 + 4LL * DWORD2(v21);
  if ( *(_BYTE *)(v9 + 7) != 0xFA )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2252LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(*(_QWORD *)v21 + 4LL * DWORD2(v21) + 8) != 8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2253LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL);
    __debugbreak();
  }
  if ( *(_DWORD *)(v9 + 8) == 8 )
    v10 = *(_QWORD *)JsonValue::Data((JsonValue *)v9, 0LL);
  else
    v10 = 0LL;
  if ( !a3 )
    return (unsigned int)v10 | (HIDWORD(v10) << 32);
  v12 = Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          (utl *)((unsigned int)v10 | (HIDWORD(v10) << 32)));
  *(_QWORD *)JsonValue::Data((JsonValue *)(*v7 + 4 * v8), 0LL) = v12;
  if ( a4 )
  {
    DWORD2(v21) &= v13;
    *(_QWORD *)&v21 = a1;
    v22 = (JsonBuilder *)L"data";
    *(_QWORD *)v23 = 4LL;
    JsonBuilder::find<>(a1, &v20, (__int64)&v21, (__int64)&v22);
    if ( DWORD2(v20) )
    {
      JsonIterator::begin(&v20, &v22);
      v14 = v22;
      for ( i = v23[0]; i != *(_DWORD *)(JsonIterator::end(&v20, &v22) + 8); i = JsonBuilder::NextIndex(v14, i) )
      {
        v16 = *(_QWORD *)v14 + 4LL * i;
        if ( *(_BYTE *)(v16 + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v14 + 4LL * i + 8) == 8 )
        {
          Unchecked = (utl *)JsonImplementType<unsigned __int64>::GetUnchecked(v16);
          Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            Unchecked);
          v18 = JsonValue::Data((JsonValue *)(*(_QWORD *)v14 + 4LL * i), 0LL);
          *v18 = v19;
        }
      }
    }
  }
  return v12;
}
