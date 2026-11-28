/*
 * XREFs of sub_18054E64C @ 0x18054E64C
 * Callers:
 *     sub_18054D5D4 @ 0x18054D5D4 (sub_18054D5D4.c)
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 * Callees:
 *     sub_18054E6D4 @ 0x18054E6D4 (sub_18054E6D4.c)
 */

__int64 __fastcall sub_18054E64C(__int64 a1)
{
  int *v1; // rax
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rsi

  v1 = *(int **)(a1 + 280);
  if ( !v1 )
    return 0xFFFFFFFFLL;
  v4 = *v1;
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = (v4 + v5) / 2;
    if ( (unsigned int)sub_18054E6D4(a1, **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8 * v6)) )
      v5 = v6 + 1;
    else
      v4 = (v4 + v5) / 2;
  }
  return (unsigned int)v5;
}
