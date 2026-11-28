/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AE638
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180043640 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180043A28 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x180116DA0 (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18019612C (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180196450 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180228850 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV-$map@V-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F76BC (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F7C40 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        JsonBuilder **a2)
{
  char *v2; // rsi
  char *v4; // rdi
  JsonBuilder *v5; // r9
  JsonBuilder *v6; // r9
  unsigned int Index; // r10d
  int v8; // r11d
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // xmm0
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // edi
  __int64 v15; // r9
  JsonBuilder *v16; // r10
  JsonBuilder *v17; // rcx
  __int128 *v18; // r9
  _QWORD *v19; // r10
  unsigned int v20; // r11d
  _OWORD *v21; // r9
  __int128 v22; // [rsp+20h] [rbp-20h] BYREF
  __int128 v23; // [rsp+30h] [rbp-10h] BYREF

  v2 = (char *)this + 8;
  if ( *((_DWORD *)this + 244) )
  {
    if ( *((_DWORD *)a2 + 10) )
    {
      v4 = (char *)(a2 + 4);
      if ( JsonBuilder::CanIterateOver(a2[4], (const struct JsonConstIterator *)(a2 + 4)) )
        JsonBuilder::NextIndex(
          v5,
          *((_DWORD *)v4 + 2)
        + ((2 * (*(_DWORD *)(*(_QWORD *)v5 + 4LL * *((unsigned int *)v4 + 2) + 4) & 0xFFFFFFu) + 15) >> 2));
      if ( JsonBuilder::CanIterateOver(v5, (const struct JsonConstIterator *)v4) )
        Index = JsonBuilder::NextIndex(v6, *(_DWORD *)(*(_QWORD *)v6 + 4LL * *((unsigned int *)v4 + 2) + 8));
      if ( v8 == Index )
      {
        v9 = *((unsigned int *)a2 + 10);
        v10 = *(_QWORD *)v6;
        if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v9 + 7) == 0xFF )
        {
          *((_QWORD *)&v22 + 1) = 1LL;
          *(_QWORD *)&v22 = L"m";
          v11 = v22;
          v12 = v10 + 4 * (v9 + 3);
          v13 = *(_DWORD *)(v10 + 4 * v9 + 4);
          *(_QWORD *)&v22 = v12;
          *((_QWORD *)&v22 + 1) = v13 & 0xFFFFFF;
          v23 = v11;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v22, (__int64)&v23) )
          {
            v23 = *(_OWORD *)v4;
            JsonBuilder::erase(v2, &v22, &v23);
            DWORD2(v22) = 0;
            *(_QWORD *)&v22 = v2;
            *(_OWORD *)v4 = v22;
          }
        }
      }
    }
    if ( *((_BYTE *)a2 + 49) )
    {
      v14 = 0;
      if ( JsonBuilder::CanIterateOver(a2[2], (const struct JsonConstIterator *)(a2 + 2)) )
        v14 = JsonBuilder::NextIndex(
                v16,
                *(_DWORD *)(v15 + 8)
              + ((2 * (*(_DWORD *)(*(_QWORD *)v16 + 4LL * *(unsigned int *)(v15 + 8) + 4) & 0xFFFFFFu) + 15) >> 2));
      if ( JsonBuilder::CanIterateOver(v16, (const struct JsonConstIterator *)v15) )
        v20 = JsonBuilder::NextIndex(v17, *(_DWORD *)(*v19 + 4LL * *((unsigned int *)v18 + 2) + 8));
      if ( v14 == v20 )
      {
        v23 = *v18;
        JsonBuilder::erase(v2, &v22, &v23);
        DWORD2(v22) = 0;
        *(_QWORD *)&v22 = v2;
        *v21 = v22;
      }
    }
    DWORD2(v22) = 0;
    *(_QWORD *)&v22 = v2;
    *(_OWORD *)a2 = v22;
  }
}
