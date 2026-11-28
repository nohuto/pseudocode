/*
 * XREFs of SHGetStockIconInfo @ 0x1800F83D0
 * Callers:
 *     sub_1800073B0 @ 0x1800073B0 (sub_1800073B0.c)
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 *     sub_1801042E0 @ 0x1801042E0 (sub_1801042E0.c)
 *     sub_180219FEC @ 0x180219FEC (sub_180219FEC.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 *     sub_1803482D0 @ 0x1803482D0 (sub_1803482D0.c)
 *     sub_1803FF0E0 @ 0x1803FF0E0 (sub_1803FF0E0.c)
 *     sub_18047AFD0 @ 0x18047AFD0 (sub_18047AFD0.c)
 *     sub_18050C56C @ 0x18050C56C (sub_18050C56C.c)
 *     sub_18050CE20 @ 0x18050CE20 (sub_18050CE20.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800F84CC @ 0x1800F84CC (sub_1800F84CC.c)
 *     sub_1800F8550 @ 0x1800F8550 (sub_1800F8550.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetStockIconInfo(SHSTOCKICONID siid, UINT uFlags, SHSTOCKICONINFO *psii)
{
  HRESULT v5; // edi
  int CachedImageIndexW; // [rsp+20h] [rbp-48h] BYREF
  void *ppvObj[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( !psii )
    return -2147024809;
  if ( psii->cbSize != 544 )
    return -2147024809;
  psii->hIcon = 0LL;
  psii->iSysImageIndex = -1;
  psii->iIcon = -1;
  psii->szPath[0] = 0;
  if ( (uFlags & 0xFFFE3EFA) != 0 )
    return -2147024809;
  v5 = sub_180036C10(siid, (__int64)psii);
  if ( v5 >= 0 && (uFlags & 0x4100) != 0 )
  {
    v5 = sub_1800F8550(ppvObj);
    if ( v5 >= 0 )
    {
      v5 = -2147467259;
      CachedImageIndexW = Shell_GetCachedImageIndexW(psii->szPath, psii->iIcon, 0);
      if ( CachedImageIndexW >= 0 )
      {
        v5 = sub_1800F84CC(ppvObj, uFlags, &CachedImageIndexW, &psii->hIcon);
        if ( (uFlags & 0x4000) != 0 )
          psii->iSysImageIndex = CachedImageIndexW;
      }
    }
    sub_1800444F8((__int64 *)ppvObj);
  }
  return v5;
}
