/*
 * XREFs of sub_180446428 @ 0x180446428
 * Callers:
 *     sub_1804463B4 @ 0x1804463B4 (sub_1804463B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18043B54C @ 0x18043B54C (sub_18043B54C.c)
 *     sub_18043B5FC @ 0x18043B5FC (sub_18043B5FC.c)
 *     sub_18043BC24 @ 0x18043BC24 (sub_18043BC24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180446428(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+24h] [rbp-34h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  LPVOID lpMem; // [rsp+38h] [rbp-20h]

  v7 = a2;
  v3 = 0;
  lpMem = 0LL;
  v8 = 0;
  if ( (int)sub_18043B54C((__int64)&v7, &v5, &v6) >= 0
    && sub_18043BC24(v5)
    && (unsigned int)sub_18043B5FC((__int64)&v7, *(_QWORD *)(a1 + 824)) == -2147023673 )
  {
    v3 = -2144927744;
  }
  sub_180111ECC(lpMem);
  return v3;
}
