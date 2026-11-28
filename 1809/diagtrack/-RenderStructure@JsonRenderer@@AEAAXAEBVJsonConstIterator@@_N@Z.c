/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x1801F0DFC
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F09BC (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F0A28 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F109C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1801F0B3C (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F0B84 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1801F109C (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?push_back@?$PodVector@D@JsonInternal@@QEAAXAEBD@Z @ 0x1801F1320 (-push_back@-$PodVector@D@JsonInternal@@QEAAXAEBD@Z.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, const struct JsonConstIterator *a2, char a3)
{
  char *v3; // rsi
  char v5; // di
  JsonBuilder *v8; // r9
  unsigned int Index; // r10d
  int v10; // r15d
  JsonBuilder *v11; // rcx
  _QWORD *v12; // r9
  int v13; // r10d
  __int64 v14; // rcx
  JsonBuilder *v15; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-18h]
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  char v18; // [rsp+80h] [rbp+40h] BYREF

  v3 = (char *)this + 8;
  v5 = 32 * a3;
  v18 = 32 * a3 + 91;
  JsonInternal::PodVector<char>::push_back((char *)this + 8, &v18);
  if ( JsonBuilder::CanIterateOver(*(JsonBuilder **)a2, a2) )
    Index = JsonBuilder::NextIndex(
              v8,
              *((_DWORD *)a2 + 2)
            + ((2 * (*(_DWORD *)(*(_QWORD *)v8 + 4LL * *((unsigned int *)a2 + 2) + 4) & 0xFFFFFFu) + 15) >> 2));
  v15 = v8;
  v16 = Index;
  v10 = 0;
  if ( JsonBuilder::CanIterateOver(v8, a2) )
    v10 = JsonBuilder::NextIndex(v11, *(_DWORD *)(*v12 + 4LL * *((unsigned int *)a2 + 2) + 8));
  if ( v13 != v10 )
  {
    *((_DWORD *)this + 13) += *((_DWORD *)this + 12);
    while ( 1 )
    {
      if ( *((_BYTE *)this + 56) )
        JsonRenderer::RenderNewline(this);
      if ( a3 )
      {
        v14 = *(_QWORD *)v15;
        v17[0] = *(_QWORD *)v15 + 4 * (v16 + 3LL);
        v17[1] = *(_DWORD *)(v14 + 4LL * v16 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString((__int64)this, v17);
        v18 = 58;
        JsonInternal::PodVector<char>::push_back(v3, &v18);
        if ( *((_BYTE *)this + 56) )
        {
          v18 = 32;
          JsonInternal::PodVector<char>::push_back(v3, &v18);
        }
      }
      JsonRenderer::RenderValue(this, (const struct JsonConstIterator *)&v15);
      v16 = JsonBuilder::NextIndex(v15, v16);
      if ( v16 == v10 )
        break;
      v18 = 44;
      JsonInternal::PodVector<char>::push_back(v3, &v18);
    }
    *((_DWORD *)this + 13) -= *((_DWORD *)this + 12);
    if ( *((_BYTE *)this + 56) )
      JsonRenderer::RenderNewline(this);
  }
  v18 = v5 + 93;
  JsonInternal::PodVector<char>::push_back(v3, &v18);
}
