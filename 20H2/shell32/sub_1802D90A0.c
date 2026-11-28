/*
 * XREFs of sub_1802D90A0 @ 0x1802D90A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010BF10 @ 0x18010BF10 (sub_18010BF10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D90A0(__int64 a1, _DWORD *a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !dword_1806D7870 )
  {
    dword_1806D7870 = 1;
    if ( GetSystemMetrics(67)
      || (dword_1806D7874 = 1, !(unsigned int)sub_18010BF10())
      || (dword_1806D7874 = 1, (unsigned int)SHCORE_190(&unk_1806018B0))
      || (dword_1806D7874 = 1,
          RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{5ea4f148-308c-46d7-98a9-49041b1dd468}",
            0,
            1u,
            &hKey)) )
    {
      dword_1806D7874 = 0;
    }
    else
    {
      RegCloseKey(hKey);
    }
  }
  *a2 = dword_1806D7874;
  return 0LL;
}
