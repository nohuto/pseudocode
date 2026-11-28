/*
 * XREFs of sub_1C002C1F8 @ 0x1C002C1F8
 * Callers:
 *     sub_1C002BCB0 @ 0x1C002BCB0 (sub_1C002BCB0.c)
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 *     sub_1C00309C0 @ 0x1C00309C0 (sub_1C00309C0.c)
 * Callees:
 *     sub_1C00131C0 @ 0x1C00131C0 (sub_1C00131C0.c)
 */

__int64 *__fastcall sub_1C002C1F8(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 *i; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = 0LL;
  ExAcquireFastMutex(&FastMutex);
  for ( i = (__int64 *)qword_1C0025310; i != &qword_1C0025310; i = (__int64 *)*i )
  {
    if ( *(i - 35) == a1 )
    {
      ++*((_DWORD *)i - 2);
      v2 = i - 35;
      break;
    }
  }
  ExReleaseFastMutex(&FastMutex);
  if ( !v2 )
    sub_1C00131C0(v5, v4, v6, v7);
  return v2;
}
