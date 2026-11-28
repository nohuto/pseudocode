/*
 * XREFs of sub_180331698 @ 0x180331698
 * Callers:
 *     sub_1803335B4 @ 0x1803335B4 (sub_1803335B4.c)
 *     sub_18033365C @ 0x18033365C (sub_18033365C.c)
 *     sub_1803340C8 @ 0x1803340C8 (sub_1803340C8.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18032E7CC @ 0x18032E7CC (sub_18032E7CC.c)
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 *     sub_180331750 @ 0x180331750 (sub_180331750.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 */

__int64 __fastcall sub_180331698(__int64 a1)
{
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  sub_180331AD4(a1, &v4);
  lpMem = 0LL;
  if ( sub_18032E7CC(&lpMem, 5) )
  {
    if ( (int)sub_180331750(a1, &v4, &lpMem) >= 0 )
      sub_180330E68(a1, (__int64 *)&lpMem, 0);
    if ( lpMem )
      sub_1800A75B0(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_180336000, 0LL);
  }
  LODWORD(lpMem) = v4;
  HIDWORD(lpMem) = v4;
  return sub_180335514(a1, &lpMem);
}
