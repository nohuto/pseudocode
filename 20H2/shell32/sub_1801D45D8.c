/*
 * XREFs of sub_1801D45D8 @ 0x1801D45D8
 * Callers:
 *     sub_1801D12E0 @ 0x1801D12E0 (sub_1801D12E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D1DF0 @ 0x1801D1DF0 (sub_1801D1DF0.c)
 */

__int64 __fastcall sub_1801D45D8(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)sub_1801D1DF0(String1) >= 0 )
    return CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
  return v2;
}
