/*
 * XREFs of SHQueryShellFolderValue @ 0x1802B9ED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x1802B98BC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

_BOOL8 __fastcall SHQueryShellFolderValue(struct _GUID *a1, int a2)
{
  _BYTE v4[36]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-14h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)a1, a1, (struct CLSID_CACHE_ENTRY *)v4);
  return a2 == (a2 & v5);
}
