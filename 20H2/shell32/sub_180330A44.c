/*
 * XREFs of sub_180330A44 @ 0x180330A44
 * Callers:
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_180330A44(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+24h] [rbp-24h]
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  sub_180331AD4(a1, &v5);
  result = v5;
  if ( (_DWORD)v5 == HIDWORD(v5) && (int)v5 > 0 )
  {
    v3 = v5 - 1;
    v4 = v5 - 1;
    sub_180335514(a1, &v3);
    v3 = v5;
    v4 = v5;
    return sub_180335514(a1, &v3);
  }
  return result;
}
