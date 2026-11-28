/*
 * XREFs of sub_1802287A0 @ 0x1802287A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180228EA0 @ 0x180228EA0 (sub_180228EA0.c)
 */

__int64 __fastcall sub_1802287A0(__int64 a1)
{
  __int64 result; // rax
  char v3[528]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_180056860(v3, 260LL, (const char *)L"SOFTWARE\\Clients\\%s", *(_QWORD *)(a1 + 48));
  if ( (int)result >= 0 )
  {
    result = sub_180228EA0(a1, -2147483647LL, v3, 0LL);
    if ( (int)result < 0 )
    {
      result = sub_180228EA0(a1, -2147483646LL, v3, 512LL);
      if ( (int)result < 0 )
        return sub_180228EA0(a1, -2147483646LL, v3, 0LL);
    }
  }
  return result;
}
