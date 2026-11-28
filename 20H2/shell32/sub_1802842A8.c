/*
 * XREFs of sub_1802842A8 @ 0x1802842A8
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 * Callees:
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180286984 @ 0x180286984 (sub_180286984.c)
 *     sub_1805252E8 @ 0x1805252E8 (sub_1805252E8.c)
 */

__int64 __fastcall sub_1802842A8(__int64 a1, _WORD *a2)
{
  BOOL v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  _BYTE v13[528]; // [rsp+20h] [rbp-228h] BYREF

  v3 = sub_1800157FC(a2);
  LOBYTE(v4) = v3;
  if ( (int)sub_1805252E8(v5, v4, v13) >= 0 )
  {
    LOBYTE(v8) = v3;
    LOBYTE(v9) = v3;
    sub_180286984(v7, v13, v8, v9);
  }
  LOBYTE(v6) = v3;
  result = sub_1805252E8(a2, v6, v13);
  if ( (int)result >= 0 )
  {
    LOBYTE(v12) = 1;
    return sub_180286984(v11, v13, 0LL, v12);
  }
  return result;
}
