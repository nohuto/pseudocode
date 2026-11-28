/*
 * XREFs of sub_1800AD024 @ 0x1800AD024
 * Callers:
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800AD024(__int64 a1)
{
  HFONT v2; // rax
  int pvParam[56]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+100h] [rbp-138h] BYREF

  pvParam[0] = 504;
  LODWORD(v2) = SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0);
  if ( (_DWORD)v2 )
  {
    v2 = CreateFontIndirectW(&lf);
    *(_QWORD *)(a1 + 40) = v2;
  }
  return (int)v2;
}
