/*
 * XREFs of sub_1800ACBE4 @ 0x1800ACBE4
 * Callers:
 *     sub_1800ACA70 @ 0x1800ACA70 (sub_1800ACA70.c)
 * Callees:
 *     sub_1800ACCF0 @ 0x1800ACCF0 (sub_1800ACCF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1800ACBE4(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int pvParam[63]; // [rsp+50h] [rbp-218h] BYREF
  _BYTE v7[260]; // [rsp+14Ch] [rbp-11Ch] BYREF

  pvParam[0] = 504;
  LODWORD(v4) = SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0);
  if ( (_DWORD)v4 )
  {
    v4 = sub_1800ACCF0(a1, a2, v7, 1LL);
    *(_QWORD *)(a1 + 56) = v4;
  }
  return v4;
}
