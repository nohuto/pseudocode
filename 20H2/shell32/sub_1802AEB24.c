/*
 * XREFs of sub_1802AEB24 @ 0x1802AEB24
 * Callers:
 *     sub_18003E560 @ 0x18003E560 (sub_18003E560.c)
 *     sub_1802AE270 @ 0x1802AE270 (sub_1802AE270.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AEB24(__int64 a1, void *a2, __int64 a3, LPWSTR *a4)
{
  HRESULT v4; // ebx
  LPWSTR StringSid; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0LL;
    if ( ConvertSidToStringSidW(a2, &StringSid) || (v4 = sub_180036360(), v4 >= 0) )
    {
      v4 = SHStrDupW(StringSid, a4);
      LocalFree(StringSid);
    }
  }
  return (unsigned int)v4;
}
