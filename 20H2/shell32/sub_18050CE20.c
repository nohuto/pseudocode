/*
 * XREFs of sub_18050CE20 @ 0x18050CE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18050CE20(__int64 a1, __int64 a2, SHSTOCKICONID a3)
{
  int v5; // ecx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-238h] BYREF

  if ( a2 )
  {
    v5 = sub_180055790((_WORD *)(a1 + 12), 260LL, a2);
    if ( v5 >= 0 )
      *(_DWORD *)(a1 + 1052) = a3;
  }
  else
  {
    memset(&psii.cbSize + 1, 0, 0x21CuLL);
    psii.cbSize = 544;
    v5 = SHGetStockIconInfo(a3, 0, &psii);
    if ( v5 >= 0 )
    {
      v5 = sub_180055790((_WORD *)(a1 + 12), 260LL, (__int64)psii.szPath);
      if ( v5 >= 0 )
        *(_DWORD *)(a1 + 1052) = psii.iIcon;
    }
  }
  return (unsigned int)v5;
}
