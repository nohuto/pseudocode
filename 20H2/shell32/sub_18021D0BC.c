/*
 * XREFs of sub_18021D0BC @ 0x18021D0BC
 * Callers:
 *     sub_1802B3DE4 @ 0x1802B3DE4 (sub_1802B3DE4.c)
 *     sub_18039F160 @ 0x18039F160 (sub_18039F160.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180217D90 @ 0x180217D90 (sub_180217D90.c)
 *     sub_18055B3A8 @ 0x18055B3A8 (sub_18055B3A8.c)
 */

// Hidden C++ exception states: #wind=1
DWORD __fastcall sub_18021D0BC(int a1)
{
  DWORD result; // eax
  unsigned int v3; // eax
  HMODULE hLibModule; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  result = FormatMessageW(0x1000u, 0LL, 0x4ECu, 0x400u, Buffer, 0x104u, 0LL);
  if ( result )
  {
    hLibModule = 0LL;
    v3 = (unsigned int)sub_180217D90(&hLibModule);
    result = sub_18055B3A8(a1, v3, 32963, 32962, (__int64)Buffer, 32, 65534LL, 0LL);
    if ( hLibModule )
      return FreeLibrary(hLibModule);
  }
  return result;
}
