/*
 * XREFs of sub_18032EBA0 @ 0x18032EBA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18032E37C @ 0x18032E37C (sub_18032E37C.c)
 *     sub_18032E718 @ 0x18032E718 (sub_18032E718.c)
 *     sub_18032E7CC @ 0x18032E7CC (sub_18032E7CC.c)
 *     sub_18032E8B4 @ 0x18032E8B4 (sub_18032E8B4.c)
 */

__int64 __fastcall sub_18032EBA0(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  lpMem = 0LL;
  v5 = -2147024882;
  if ( sub_18032E7CC(&lpMem, 1) )
  {
    v5 = sub_18032E718((__int64)v9, a1 + 24);
    if ( v5 >= 0 )
    {
      v5 = sub_1800E067C((__int64 *)&lpMem, v9);
      if ( v5 < 0 )
      {
        sub_18032E8B4((__int64)v9);
      }
      else
      {
        v5 = sub_18032E37C((__int64 *)&lpMem, v6, a3);
        if ( v5 < 0 && lpMem )
          sub_1800A75B0(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_180336000, 0LL);
      }
    }
  }
  return (unsigned int)v5;
}
