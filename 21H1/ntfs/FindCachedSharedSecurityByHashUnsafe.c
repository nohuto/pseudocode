/*
 * XREFs of FindCachedSharedSecurityByHashUnsafe @ 0x1C015AACC
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DA078 (NtfsCacheSharedSecurityBySecurityId.c)
 * Callees:
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 */

_DWORD *__fastcall FindCachedSharedSecurityByHashUnsafe(__int64 a1, const void *a2, unsigned int a3, int a4)
{
  _DWORD *v4; // rbx

  v4 = *(_DWORD **)(a1 + 8LL * (a4 & 0x7F) + 3480);
  if ( v4 && v4[2] == a4 && (unsigned int)v4[6] - 20LL == a3 && !memcmp(v4 + 7, a2, a3) )
    return v4;
  else
    return 0LL;
}
