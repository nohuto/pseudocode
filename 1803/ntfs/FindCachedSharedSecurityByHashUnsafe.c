/*
 * XREFs of FindCachedSharedSecurityByHashUnsafe @ 0x1C011BFD0
 * Callers:
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C00DD3E0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C011BDA4 (NtfsCacheSharedSecurityBySecurityId.c)
 * Callees:
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 */

_DWORD *__fastcall FindCachedSharedSecurityByHashUnsafe(__int64 a1, const void *a2, unsigned int a3, int a4)
{
  _DWORD *v4; // rbx

  v4 = *(_DWORD **)(a1 + 8LL * (a4 & 0x7F) + 3400);
  if ( !v4 || v4[2] != a4 || (unsigned int)v4[6] - 20LL != a3 )
    return 0LL;
  if ( memcmp(v4 + 7, a2, a3) )
    return 0LL;
  return v4;
}
