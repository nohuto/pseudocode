/*
 * XREFs of sub_1804EE138 @ 0x1804EE138
 * Callers:
 *     sub_1804EDB90 @ 0x1804EDB90 (sub_1804EDB90.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B0F30 @ 0x1800B0F30 (sub_1800B0F30.c)
 *     sub_1800BD260 @ 0x1800BD260 (sub_1800BD260.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804EE138(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v5; // edi
  _OWORD v9[34]; // [rsp+30h] [rbp-258h] BYREF

  v3 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= 3 )
      break;
    v3 = sub_1800B0F30(a1 + 1224, v5, v9);
    if ( v3 >= 0 && CompareStringOrdinal((LPCWCH)v9 + 6, -1, a2, -1, 1) == 2 )
    {
      v3 = sub_180055790((_WORD *)v9 + 6, 260LL, a3);
      if ( v3 >= 0 )
        v3 = sub_1800BD260(a1 + 1224, v5, v9);
    }
    ++v5;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
