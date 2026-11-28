/*
 * XREFs of sub_180304C34 @ 0x180304C34
 * Callers:
 *     sub_18030609C @ 0x18030609C (sub_18030609C.c)
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     sub_1800196D0 @ 0x1800196D0 (sub_1800196D0.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180304C34(__int64 a1, HFONT *a2)
{
  int result; // eax
  __int64 v5; // rcx
  double v6; // xmm0_8
  HFONT v7; // rax
  int pvParam[102]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-80h] BYREF

  *a2 = 0LL;
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (result = sub_180036360(), result >= 0) )
  {
    v5 = *(_QWORD *)(a1 + 24);
    lf.lfQuality = 2;
    v6 = sub_1800196D0(v5);
    lf.lfHeight = (int)(v6 * (double)lf.lfHeight);
    v7 = CreateFontIndirectW(&lf);
    *a2 = v7;
    if ( v7 )
      return 0;
    else
      return sub_180036360();
  }
  return result;
}
