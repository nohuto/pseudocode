/*
 * XREFs of sub_1801F3980 @ 0x1801F3980
 * Callers:
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_18038F9B8 @ 0x18038F9B8 (sub_18038F9B8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801F3980(__int64 a1, _QWORD *a2)
{
  char result; // al
  __int64 v3; // r8

  result = 0;
  *a2 = 0LL;
  if ( *(_WORD *)a1 == 31 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
    {
      *a2 = v3;
      *(_OWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      return 1;
    }
  }
  return result;
}
