/*
 * XREFs of sub_180083234 @ 0x180083234
 * Callers:
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_1800846E4 @ 0x1800846E4 (sub_1800846E4.c)
 *     sub_1800D277C @ 0x1800D277C (sub_1800D277C.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1801E2270 @ 0x1801E2270 (sub_1801E2270.c)
 *     sub_1801E22D8 @ 0x1801E22D8 (sub_1801E22D8.c)
 *     sub_1801E4024 @ 0x1801E4024 (sub_1801E4024.c)
 *     sub_1801E4884 @ 0x1801E4884 (sub_1801E4884.c)
 *     sub_1801E495C @ 0x1801E495C (sub_1801E495C.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_1804199B0 @ 0x1804199B0 (sub_1804199B0.c)
 *     sub_18041CFE4 @ 0x18041CFE4 (sub_18041CFE4.c)
 *     sub_180433F94 @ 0x180433F94 (sub_180433F94.c)
 *     sub_1804340F8 @ 0x1804340F8 (sub_1804340F8.c)
 *     sub_18045EED0 @ 0x18045EED0 (sub_18045EED0.c)
 * Callees:
 *     sub_18008478C @ 0x18008478C (sub_18008478C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 */

__int64 *__fastcall sub_180083234(__int64 a1, void (*a2)(void))
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D9030, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    v4 = &stru_1806D9030;
    v6 = &qword_1806D9038;
    qword_1806D9038 = (__int64)off_180590E18;
    atexit(a2);
    v5 = 0;
    sub_18008478C(&v4);
  }
  return v6;
}
