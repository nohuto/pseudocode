/*
 * XREFs of sub_1804DDD64 @ 0x1804DDD64
 * Callers:
 *     sub_1804DEF50 @ 0x1804DEF50 (sub_1804DEF50.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

char __fastcall sub_1804DDD64(__int64 a1, char a2)
{
  char v2; // bl
  int i; // edi
  int *v5; // rcx
  int v6; // eax
  __int64 v7; // rax

  v2 = *(_BYTE *)(a1 + 304);
  if ( !a2 )
  {
    for ( i = 0; v2; ++i )
    {
      v5 = *(int **)a1;
      v6 = *(_QWORD *)a1 ? *v5 : 0;
      if ( i >= v6 )
        break;
      v7 = sub_1800A7B40(v5, i);
      if ( *(_QWORD *)(v7 + 1480) && *(_WORD *)(v7 + 40) )
        v2 = *(_BYTE *)(v7 + 584) != 0 ? v2 : 0;
    }
  }
  return v2;
}
