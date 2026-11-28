/*
 * XREFs of sub_180522B80 @ 0x180522B80
 * Callers:
 *     sub_18043DF18 @ 0x18043DF18 (sub_18043DF18.c)
 *     sub_18048EEEC @ 0x18048EEEC (sub_18048EEEC.c)
 *     sub_180522534 @ 0x180522534 (sub_180522534.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 */

char __fastcall sub_180522B80(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 1;
  if ( (int)sub_1801BFF00(a1, 0LL, &v3, 0LL) < 0 || v3 != 13 )
    return 0;
  return v1;
}
