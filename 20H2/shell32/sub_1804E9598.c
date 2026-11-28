/*
 * XREFs of sub_1804E9598 @ 0x1804E9598
 * Callers:
 *     sub_1804EA9EC @ 0x1804EA9EC (sub_1804EA9EC.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1804E9598(__int64 a1, WCHAR *a2)
{
  LSTATUS result; // eax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = sub_1800B0A1C(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Microsoft Kids\\Kids Plus!",
             L"InstallDir",
             2u,
             a2,
             0x104u);
  if ( result >= 0 )
  {
    result = PathCchAppend(a2, 0x104uLL, L"Plus! for Kids");
    if ( result >= 0 )
    {
      LoadStringW(hInstance, 0x76A6u, Buffer, 260);
      return PathCchAppend(a2, 0x104uLL, Buffer);
    }
  }
  return result;
}
