/*
 * XREFs of sub_18047E414 @ 0x18047E414
 * Callers:
 *     sub_18047DF2C @ 0x18047DF2C (sub_18047DF2C.c)
 * Callees:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_18047C5E8 @ 0x18047C5E8 (sub_18047C5E8.c)
 */

__int64 __fastcall sub_18047E414(__int64 a1)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  __int64 v5; // rsi
  __int64 v6; // r8
  unsigned int v7; // eax

  if ( *(_QWORD *)(a1 + 56)
    && (sub_180069960(*(_QWORD *)(a1 + 56), (__int64)sub_18047E8B0, 0LL), (v2 = *(int **)(a1 + 56)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)sub_18047C5E8(a1) && i > 0; --i )
  {
    v5 = sub_1800A0920(*(_QWORD *)(a1 + 56), i - 1);
    v6 = sub_1800A0920(*(_QWORD *)(a1 + 56), i);
    if ( !(unsigned int)((*(_QWORD *)v5 - *(_QWORD *)v6) / 24LL) )
    {
      v7 = *(_DWORD *)(v5 + 8);
      if ( v7 >= *(_DWORD *)(v6 + 8) )
        v7 = *(_DWORD *)(v6 + 8);
      *(_DWORD *)(v5 + 8) = v7;
      sub_1800AA5A0(*(int **)(a1 + 56), i);
    }
  }
  return (unsigned int)sub_18047C5E8(a1) == 0 ? 0x80004004 : 0;
}
