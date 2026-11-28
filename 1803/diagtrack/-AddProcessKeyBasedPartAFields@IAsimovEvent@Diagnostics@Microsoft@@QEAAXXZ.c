/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052878
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180042234 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800FD894 (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x18005243C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG@Z @ 0x180053EAC (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?GetIsCsVersion3_0@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x180054228 (-GetIsCsVersion3_0@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  __int128 v2; // xmm7
  __int128 v3; // xmm6
  char IsCsVersion3_0; // al
  __int128 v5; // [rsp+38h] [rbp-9h] BYREF
  __int128 v6; // [rsp+48h] [rbp+7h] BYREF
  __int128 v7; // [rsp+58h] [rbp+17h] BYREF
  __int128 v8[3]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( (*((_BYTE *)this + 382) & 4) == 0 && (*((_BYTE *)this + 381) & 4) == 0 )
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
      v7 = v5;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v6, &v7, L"ext");
      v3 = v6;
      v7 = v6;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v5, &v7, L"os");
      v7 = v3;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v6, &v7, L"app");
      v7 = v2;
      v8[0] = v2;
      IsCsVersion3_0 = Microsoft::Diagnostics::IAsimovEvent::GetIsCsVersion3_0(this, &v7);
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        (__int64)this,
        v8,
        (__int64)&v5,
        &v6,
        IsCsVersion3_0);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        647LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
    }
  }
}
