/*
 * XREFs of SheSetCurDrive @ 0x1801B6C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B6764 @ 0x1801B6764 (sub_1801B6764.c)
 *     sub_1801B6A94 @ 0x1801B6A94 (sub_1801B6A94.c)
 */

__int64 __fastcall SheSetCurDrive(int a1)
{
  WCHAR v3[264]; // [rsp+20h] [rbp-228h] BYREF

  memset(v3, 0, 0x208uLL);
  if ( word_1806DA4C0[0] == (_WORD)a1 + 65 )
    return 0LL;
  sub_1801B6A94(a1 + 1, (__int64)v3);
  return sub_1801B6764(v3);
}
