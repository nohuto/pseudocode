/*
 * XREFs of sub_180402ED0 @ 0x180402ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180404C24 @ 0x180404C24 (sub_180404C24.c)
 */

__int64 __fastcall sub_180402ED0(__int64 a1)
{
  if ( (unsigned int)(*(_DWORD *)(a1 + 128) + 1) > 1 )
    return sub_180404A78();
  sub_180404C24();
  return 0LL;
}
