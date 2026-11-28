/*
 * XREFs of Fl4tpMapNonUnicastAddress @ 0x1C01B29D0
 * Callers:
 *     Fl4tMapAddress @ 0x1C01B2910 (Fl4tMapAddress.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

__int64 __fastcall Fl4tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 1012) & 2) == 0 )
    return 1LL;
  memmove(a1, (const void *)(*(unsigned __int8 *)(a3 + 986) + a3 + 1272), *(unsigned __int8 *)(a3 + 986));
  return 0LL;
}
