/*
 * XREFs of Fl6tpMapNonUnicastAddress @ 0x1C01B6010
 * Callers:
 *     Fl6tMapAddress @ 0x1C01B5EB0 (Fl6tMapAddress.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall Fl6tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  size_t v4; // r8

  v4 = *(unsigned __int8 *)(a3 + 986);
  if ( *(_DWORD *)(a3 + 1000) == 2 )
    memmove(a1, (const void *)(v4 + a3 + 1300), v4);
  else
    memset(a1, 0, v4);
  return 0LL;
}
