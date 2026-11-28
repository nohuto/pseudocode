/*
 * XREFs of ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18015E4A4
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180042234 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801944D4 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        JsonBuilder **a2)
{
  char *v2; // rsi
  char *v4; // rbx
  JsonBuilder *v5; // r9
  JsonBuilder *v6; // r9
  int v7; // r10d
  unsigned int Index; // r11d
  __int64 v9; // rax
  JsonBuilder *v10; // r9
  __int64 v11; // r11
  unsigned int v12; // ebx
  JsonBuilder *v13; // rcx
  _QWORD *v14; // r9
  int v15; // r10d
  __int128 *v16; // r11
  _OWORD *v17; // r11
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+30h] [rbp-10h] BYREF

  v2 = (char *)this + 8;
  if ( *((_DWORD *)a2 + 10) )
  {
    v4 = (char *)(a2 + 4);
    if ( JsonBuilder::CanIterateOver(a2[4], (const struct JsonConstIterator *)(a2 + 4)) )
      JsonBuilder::NextIndex(v5, *(_DWORD *)(*(_QWORD *)v5 + 4LL * *((unsigned int *)v4 + 2) + 8));
    if ( JsonBuilder::CanIterateOver(v5, (const struct JsonConstIterator *)v4) )
      Index = JsonBuilder::NextIndex(
                v6,
                *((_DWORD *)v4 + 2)
              + ((2 * (*(_DWORD *)(*(_QWORD *)v6 + 4LL * *((unsigned int *)v4 + 2) + 4) & 0xFFFFFFu) + 15) >> 2));
    if ( Index == v7 )
    {
      v9 = *((unsigned int *)a2 + 10);
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v9 + 7) == 0xFF )
      {
        if ( (unsigned int)_o__wcsnicmp(
                             *(_QWORD *)v6 + 4 * v9 + 12,
                             L"m",
                             *(_DWORD *)(*(_QWORD *)v6 + 4 * v9 + 4) & 0xFFFFFF) )
        {
          v18 = *(_OWORD *)v4;
          JsonBuilder::erase(v2, v19, &v18);
          DWORD2(v18) = 0;
          *(_QWORD *)&v18 = v2;
          *(_OWORD *)v4 = v18;
        }
      }
    }
  }
  if ( *((_BYTE *)a2 + 49) )
  {
    if ( JsonBuilder::CanIterateOver(a2[2], (const struct JsonConstIterator *)(a2 + 2)) )
      JsonBuilder::NextIndex(v10, *(_DWORD *)(*(_QWORD *)v10 + 4LL * *(unsigned int *)(v11 + 8) + 8));
    v12 = 0;
    if ( JsonBuilder::CanIterateOver(v10, (const struct JsonConstIterator *)v11) )
      v12 = JsonBuilder::NextIndex(
              v13,
              *((_DWORD *)v16 + 2)
            + ((2 * (*(_DWORD *)(*v14 + 4LL * *((unsigned int *)v16 + 2) + 4) & 0xFFFFFFu) + 15) >> 2));
    if ( v12 == v15 )
    {
      v18 = *v16;
      JsonBuilder::erase(v2, v19, &v18);
      DWORD2(v18) = 0;
      *(_QWORD *)&v18 = v2;
      *v17 = v18;
    }
  }
  DWORD2(v18) = 0;
  *(_QWORD *)&v18 = v2;
  *(_OWORD *)a2 = v18;
}
