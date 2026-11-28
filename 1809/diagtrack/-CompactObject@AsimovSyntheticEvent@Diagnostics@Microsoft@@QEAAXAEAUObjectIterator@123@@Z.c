/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AFE48
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180013338 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180053844 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180216AB8 (-LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UTraceSessionDetails@Di.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??8JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1801EF534 (--8JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        JsonBuilder **a2)
{
  char *v2; // rbx
  __int128 *v4; // rdi
  JsonBuilder *v5; // r9
  unsigned int Index; // r10d
  JsonBuilder *v7; // r9
  unsigned int v8; // r10d
  __int64 *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm0
  int v13; // eax
  JsonBuilder *v14; // r9
  unsigned int v15; // r10d
  __int64 v16; // r11
  JsonBuilder *v17; // r9
  unsigned int v18; // r10d
  __int64 v19; // r11
  __int128 *v20; // r11
  _OWORD *v21; // r11
  __int128 v22; // [rsp+20h] [rbp-20h] BYREF
  __int128 v23; // [rsp+30h] [rbp-10h] BYREF

  DWORD2(v22) = 0;
  v2 = (char *)this + 8;
  *(_QWORD *)&v22 = (char *)this + 8;
  v23 = v22;
  if ( !(unsigned __int8)JsonConstIterator::operator==((char *)this + 768, &v23) )
  {
    if ( *((_DWORD *)a2 + 10) )
    {
      v4 = (__int128 *)(a2 + 4);
      if ( JsonBuilder::CanIterateOver(a2[4], (const struct JsonConstIterator *)(a2 + 4)) )
        Index = JsonBuilder::NextIndex(v5, *(_DWORD *)(*(_QWORD *)v5 + 4LL * *((unsigned int *)a2 + 10) + 8));
      DWORD2(v22) = Index;
      *(_QWORD *)&v22 = v5;
      if ( JsonBuilder::CanIterateOver(v5, (const struct JsonConstIterator *)(a2 + 4)) )
        v8 = JsonBuilder::NextIndex(
               v7,
               *((_DWORD *)a2 + 10)
             + ((2 * (*(_DWORD *)(*(_QWORD *)v7 + 4LL * *((unsigned int *)a2 + 10) + 4) & 0xFFFFFFu) + 15) >> 2));
      *(_QWORD *)&v23 = v7;
      DWORD2(v23) = v8;
      if ( (unsigned __int8)JsonConstIterator::operator==(&v23, &v22) )
      {
        v10 = *((unsigned int *)a2 + 10);
        v11 = *v9;
        if ( *(_BYTE *)(*v9 + 4 * v10 + 7) == 0xFF )
        {
          *((_QWORD *)&v23 + 1) = 1LL;
          *(_QWORD *)&v23 = L"m";
          v12 = v23;
          *(_QWORD *)&v23 = v11 + 4 * (v10 + 3);
          v13 = *(_DWORD *)(v11 + 4 * v10 + 4);
          v22 = v12;
          *((_QWORD *)&v23 + 1) = v13 & 0xFFFFFF;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v23, &v22) )
          {
            v23 = *v4;
            JsonBuilder::erase(v2, &v22, &v23);
            DWORD2(v23) = 0;
            *(_QWORD *)&v23 = v2;
            *v4 = v23;
          }
        }
      }
    }
    if ( *((_BYTE *)a2 + 49) )
    {
      if ( JsonBuilder::CanIterateOver(a2[2], (const struct JsonConstIterator *)(a2 + 2)) )
        v15 = JsonBuilder::NextIndex(v14, *(_DWORD *)(*(_QWORD *)v14 + 4LL * *(unsigned int *)(v16 + 8) + 8));
      DWORD2(v23) = v15;
      *(_QWORD *)&v23 = v14;
      if ( JsonBuilder::CanIterateOver(v14, (const struct JsonConstIterator *)v16) )
        v18 = JsonBuilder::NextIndex(
                v17,
                *(_DWORD *)(v19 + 8)
              + ((2 * (*(_DWORD *)(*(_QWORD *)v17 + 4LL * *(unsigned int *)(v19 + 8) + 4) & 0xFFFFFFu) + 15) >> 2));
      *(_QWORD *)&v22 = v17;
      DWORD2(v22) = v18;
      if ( (unsigned __int8)JsonConstIterator::operator==(&v22, &v23) )
      {
        v23 = *v20;
        JsonBuilder::erase(v2, &v22, &v23);
        DWORD2(v23) = 0;
        *(_QWORD *)&v23 = v2;
        *v21 = v23;
      }
    }
    DWORD2(v23) = 0;
    *(_QWORD *)&v23 = v2;
    *(_OWORD *)a2 = v23;
  }
}
