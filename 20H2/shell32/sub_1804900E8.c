/*
 * XREFs of sub_1804900E8 @ 0x1804900E8
 * Callers:
 *     sub_180492F04 @ 0x180492F04 (sub_180492F04.c)
 * Callees:
 *     sub_180491A10 @ 0x180491A10 (sub_180491A10.c)
 */

__int64 *__fastcall sub_1804900E8(PCWSTR a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi

  v2 = *(__int64 **)(a2 + 32);
  v4 = 0LL;
  while ( v2 )
  {
    if ( *((_DWORD *)v2 + 2) == 3 && (unsigned int)sub_180491A10((PCWSTR)v2[2], a1)
      || *((_DWORD *)v2 + 2) == 1 && (unsigned int)sub_180491A10((PCWSTR)v2[2], a1) )
    {
      return v2;
    }
    v2 = (__int64 *)*v2;
  }
  return (__int64 *)v4;
}
