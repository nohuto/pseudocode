/*
 * XREFs of sub_1801E7840 @ 0x1801E7840
 * Callers:
 *     sub_1801EDEE0 @ 0x1801EDEE0 (sub_1801EDEE0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E23E0 @ 0x1801E23E0 (sub_1801E23E0.c)
 *     sub_1801EB924 @ 0x1801EB924 (sub_1801EB924.c)
 */

void __fastcall sub_1801E7840(__int64 a1, const PROPERTYKEY *a2)
{
  PWSTR v4; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszCanonicalName; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)sub_1801EB924(a1, 2LL) && (unsigned int)sub_18006BF40(*(_QWORD *)(a1 + 1304)) == 4 )
  {
    ppszCanonicalName = 0LL;
    sub_180058D2C((void **)&ppszCanonicalName, 0LL);
    PSGetNameFromPropertyKey(a2, &ppszCanonicalName);
    v4 = ppszCanonicalName;
    sub_1801E23E0((__int64 *)&v4);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
}
