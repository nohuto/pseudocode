/*
 * XREFs of sub_18054E5A0 @ 0x18054E5A0
 * Callers:
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18054EB40 @ 0x18054EB40 (sub_18054EB40.c)
 */

HKEY __fastcall sub_18054E5A0(__int64 a1, __int64 a2)
{
  HKEY phkResult; // [rsp+50h] [rbp-238h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  phkResult = 0LL;
  if ( !*(_QWORD *)(a1 + 504) )
    return 0LL;
  sub_18054EB40(a1, a2, SubKey, 260LL);
  RegCreateKeyExW(*(HKEY *)(a1 + 504), SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, &dwDisposition);
  return phkResult;
}
