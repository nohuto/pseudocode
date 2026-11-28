/*
 * XREFs of sub_1800E4744 @ 0x1800E4744
 * Callers:
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     sub_18033D9F0 @ 0x18033D9F0 (sub_18033D9F0.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800E13E0 @ 0x1800E13E0 (sub_1800E13E0.c)
 *     sub_1800E42D0 @ 0x1800E42D0 (sub_1800E42D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800E4744(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  WCHAR pszPath[2088]; // [rsp+20h] [rbp-1068h] BYREF

  result = sub_1800E13E0(a1, pszPath, 0x824u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      sub_18007B840(pszPath, 2084LL, a2);
    sub_1800E42D0(pszPath);
    return (unsigned int)sub_1800A6FD0((volatile __int64 *)(a1 + 24), pszPath) == 0 ? 0x8007000E : 0;
  }
  return result;
}
