/*
 * XREFs of sub_180036D80 @ 0x180036D80
 * Callers:
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     SHELL32_PurgeSystemIcon_0 @ 0x180108210 (SHELL32_PurgeSystemIcon_0.c)
 *     sub_18026D52C @ 0x18026D52C (sub_18026D52C.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

char __fastcall sub_180036D80(int a1)
{
  int v2; // edi
  char v3; // bl
  int CachedImageIndexW; // eax
  int v6[136]; // [rsp+20h] [rbp-238h] BYREF

  memset(v6, 0, sizeof(v6));
  v2 = -1;
  v3 = 0;
  if ( (int)sub_180036C10(0, (__int64)v6) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v6[6], v6[5], 0);
  if ( a1 == CachedImageIndexW )
    return 1;
  memset(v6, 0, sizeof(v6));
  if ( (int)sub_180036C10(3u, (__int64)v6) >= 0 )
    v2 = Shell_GetCachedImageIndexW((LPCWSTR)&v6[6], v6[5], 0);
  if ( a1 == v2 )
    return 1;
  return v3;
}
