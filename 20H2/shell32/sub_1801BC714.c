/*
 * XREFs of sub_1801BC714 @ 0x1801BC714
 * Callers:
 *     sub_1801BC748 @ 0x1801BC748 (sub_1801BC748.c)
 *     sub_18047241C @ 0x18047241C (sub_18047241C.c)
 *     sub_180472520 @ 0x180472520 (sub_180472520.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801BC714(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  if ( v2 == -1LL )
  {
    if ( v3 )
    {
      do
        ++v2;
      while ( *(_WORD *)(v3 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return sub_18010CFD4(a1, v3, v2);
}
