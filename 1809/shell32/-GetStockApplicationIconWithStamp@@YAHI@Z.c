/*
 * XREFs of ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x180204518
 * Callers:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1802042E4 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180059740 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall GetStockApplicationIconWithStamp(UINT uIconFlags)
{
  unsigned int v2; // ebx
  struct _SHSTOCKICONINFO v4; // [rsp+20h] [rbp-238h] BYREF

  v2 = -1;
  memset_0(&v4, 0, sizeof(v4));
  v4.cbSize = 544;
  if ( (int)GetShellIconLocation(2u, &v4) >= 0 )
    return (unsigned int)Shell_GetCachedImageIndexW(v4.szPath, v4.iIcon, uIconFlags);
  return v2;
}
