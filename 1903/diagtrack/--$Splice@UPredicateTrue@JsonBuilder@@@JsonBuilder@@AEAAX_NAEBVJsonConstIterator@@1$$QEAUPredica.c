/*
 * XREFs of ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18005545C
 * Callers:
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180059E90 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F8A0C (-InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z.c)
 * Callees:
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F76BC (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 */

char __fastcall JsonBuilder::Splice<JsonBuilder::PredicateTrue>(
        JsonBuilder *a1,
        char a2,
        const struct JsonConstIterator *a3,
        __int64 a4)
{
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // r10
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // rbp
  int v11; // r14d
  __int64 v12; // r8
  int *v13; // rbx
  _DWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v21; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v21) = a2;
  if ( *(JsonBuilder **)a3 != a1 )
    __int2c();
  if ( *(JsonBuilder **)a4 != a1 )
    __int2c();
  LOBYTE(v5) = JsonBuilder::CanIterateOver(a1, a3);
  if ( (_BYTE)v5 )
  {
    v9 = *v6;
    if ( *(_BYTE *)(*v6 + 4LL * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
      __int2c();
    v10 = *(unsigned int *)(v8 + 8);
    v11 = *(_DWORD *)(v9 + 4 * v10 + 8);
    LODWORD(v5) = *(_DWORD *)(v9 + 4 * v10 + 4) & 0xFFFFFF;
    v12 = (unsigned int)v10 + ((unsigned int)(2 * v5 + 15) >> 2);
    if ( (_DWORD)v12 != v11 )
    {
      v21 = 0;
      v13 = &v21;
      v14 = (_DWORD *)(v9 + 4 * v12);
      do
      {
        while ( 1 )
        {
          v15 = (unsigned int)*v14;
          v5 = *v6;
          v16 = *v6 + 4 * v15;
          if ( *(_BYTE *)(v16 + 7) != 0xFD )
            break;
          if ( (_DWORD)v15 == v11 )
            goto LABEL_13;
          LODWORD(v12) = *v14;
          v14 = (_DWORD *)(*v6 + 4 * v15);
        }
        LODWORD(v5) = *(_DWORD *)v16;
        *v14 = *(_DWORD *)v16;
        *v13 = v15;
        v13 = (int *)v16;
        *(_DWORD *)v16 = v15;
      }
      while ( (_DWORD)v15 != v11 );
      *(_DWORD *)(v9 + 4 * v10 + 8) = v12;
LABEL_13:
      if ( v21 )
      {
        v17 = *v6;
        v18 = *(unsigned int *)(a4 + 8);
        v19 = (unsigned int)v18 + ((2 * (*(_DWORD *)(*v6 + 4 * v18 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v19 == *(_DWORD *)(v17 + 4 * v18 + 8) )
        {
          *(_DWORD *)(v17 + 4 * v18 + 8) = *v13;
          v17 = *v7;
        }
        *v13 = *(_DWORD *)(v17 + 4 * v19);
        LOBYTE(v5) = v21;
        *(_DWORD *)(v17 + 4 * v19) = v21;
      }
    }
  }
  return v5;
}
