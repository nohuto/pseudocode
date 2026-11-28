/*
 * XREFs of sub_1801E495C @ 0x1801E495C
 * Callers:
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 * Callees:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 */

char __fastcall sub_1801E495C(__int64 a1, int a2, IUnknown *a3, __int64 a4)
{
  char result; // al
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall **v10)(); // [rsp+30h] [rbp-E8h] BYREF
  int v11; // [rsp+38h] [rbp-E0h]
  __int16 v12; // [rsp+3Ch] [rbp-DCh]
  __int64 v13; // [rsp+DCh] [rbp-3Ch]
  char v14; // [rsp+E4h] [rbp-34h]

  v10 = off_1805B2A20;
  v11 = 0;
  v13 = 0LL;
  v14 = 0;
  v12 = 0;
  result = sub_180083210(a1);
  if ( result )
  {
    sub_180083234(v8, (void (*)(void))sub_18010E4E0);
    return sub_1801E40D0(v9, a2, a3, a4, (__int64)&v10);
  }
  return result;
}
