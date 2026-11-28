/*
 * XREFs of sub_1804A68E0 @ 0x1804A68E0
 * Callers:
 *     sub_1804A68E0 @ 0x1804A68E0 (sub_1804A68E0.c)
 *     sub_1804A69E0 @ 0x1804A69E0 (sub_1804A69E0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043F7B8 @ 0x18043F7B8 (sub_18043F7B8.c)
 *     sub_1804A68E0 @ 0x1804A68E0 (sub_1804A68E0.c)
 *     sub_1804A7410 @ 0x1804A7410 (sub_1804A7410.c)
 */

__int64 __fastcall sub_1804A68E0(__int64 a1, int a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE v7[80]; // [rsp+40h] [rbp-68h] BYREF

  *(_DWORD *)(a1 + 1096) = a2;
  *(_WORD *)(a1 + 1100) = 0;
  *(_DWORD *)(a1 + 1620) = 0;
  result = 2147942487LL;
  if ( (a2 & 8) != 0 )
  {
    result = sub_1804A7410(a1, a3, v7);
    if ( (int)result >= 0 )
      return sub_1804A68E0(a1, 2LL, v7);
    return result;
  }
  if ( !a3 )
  {
    if ( a2 != 2 )
      return result;
    goto LABEL_14;
  }
  if ( *a3 && a2 )
  {
    if ( a2 != 1 || *a3 == 46 )
    {
      v5 = 260LL;
      v6 = 576LL;
    }
    else
    {
      *(_WORD *)(a1 + 576) = 46;
      v5 = 259LL;
      v6 = 578LL;
    }
    sub_180055790((_WORD *)(v6 + a1), v5, (__int64)a3);
LABEL_14:
    sub_18043F7B8((__int64 *)(a1 + 8), 0xFFFFFFFF80000000uLL, a1 + 576, 0LL, 131103);
    return 0LL;
  }
  return result;
}
