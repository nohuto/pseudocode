/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060AE8
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004D9A0 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x18012A9C4 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BEB60 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005F60C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x1800605DC (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800629D8 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x1800632C0 (-HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  __int128 v2; // xmm7
  __int128 v3; // xmm6
  char HasOneCollectorSchema; // al
  __int128 v5; // [rsp+38h] [rbp-9h] BYREF
  __int128 v6; // [rsp+48h] [rbp+7h] BYREF
  __int128 v7; // [rsp+58h] [rbp+17h] BYREF
  __int128 v8; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( (*((_BYTE *)this + 574) & 2) == 0 && (*((_BYTE *)this + 573) & 4) == 0 )
  {
    DWORD2(v5) = 0;
    *(_QWORD *)&v6 = L"a";
    *(_QWORD *)&v5 = (char *)this + 8;
    v7 = v5;
    *((_QWORD *)&v6 + 1) = 1LL;
    JsonBuilder::find<>((__int64)this + 8, &v5, (__int64)&v7, (__int64)&v6);
    if ( DWORD2(v5) )
    {
      v2 = v5;
      *(_QWORD *)&v6 = L"ext";
      *((_QWORD *)&v6 + 1) = 3LL;
      v7 = v6;
      v6 = v5;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v5, &v6, &v7);
      v3 = v5;
      *(_QWORD *)&v6 = L"os";
      *((_QWORD *)&v6 + 1) = 2LL;
      v7 = v6;
      v6 = v5;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v8, &v6, &v7);
      *((_QWORD *)&v6 + 1) = 3LL;
      *(_QWORD *)&v6 = L"app";
      v7 = v6;
      v6 = v3;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v5, &v6, &v7);
      v6 = v5;
      v7 = v2;
      v5 = v2;
      HasOneCollectorSchema = Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema(this, &v7);
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        (__int64)this,
        &v5,
        &v8,
        &v6,
        HasOneCollectorSchema);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        666LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
    }
  }
}
