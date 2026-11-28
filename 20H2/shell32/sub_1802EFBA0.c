/*
 * XREFs of sub_1802EFBA0 @ 0x1802EFBA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802F08B4 @ 0x1802F08B4 (sub_1802F08B4.c)
 *     sub_180408BC4 @ 0x180408BC4 (sub_180408BC4.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 */

__int64 __fastcall sub_1802EFBA0(__int64 a1, HDC a2, const RECT *pRect)
{
  int v4; // edi
  void *v6; // rcx
  __int64 v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-34h] BYREF
  RECT v11; // [rsp+38h] [rbp-30h] BYREF

  v4 = (int)a2;
  if ( *(_DWORD *)(a1 + 12) )
  {
    v6 = *(void **)(a1 + 24);
    if ( v6 )
    {
      DrawThemeBackground(v6, a2, 6, 0, pRect, 0LL);
    }
    else if ( (unsigned int)sub_1802F08B4(a1) )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v10 = 0;
      v9 = 0;
      sub_18055AEAC(v7, &v10, &v9);
      v11 = *pRect;
      sub_180408BC4(80LL, v10, v9, &v11);
      sub_18055ACF8(*(_QWORD *)(a1 + 32), 1, v4, v11.left, v11.top, 0);
    }
  }
  return 0LL;
}
