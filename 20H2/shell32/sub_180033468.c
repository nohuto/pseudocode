/*
 * XREFs of sub_180033468 @ 0x180033468
 * Callers:
 *     sub_180033010 @ 0x180033010 (sub_180033010.c)
 *     sub_1800B165C @ 0x1800B165C (sub_1800B165C.c)
 * Callees:
 *     sub_1800343E8 @ 0x1800343E8 (sub_1800343E8.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180033468(int a1, __int64 a2, PWSTR *a3)
{
  int result; // eax
  KNOWNFOLDERID rfid; // [rsp+20h] [rbp-2A8h] BYREF
  WCHAR szVolumeName[56]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR psz[264]; // [rsp+A0h] [rbp-228h] BYREF

  if ( a1 == 1 )
  {
    if ( (unsigned int)SHCORE_200(a2, &rfid) )
      return SHGetKnownFolderPath_0(&rfid, 0x4000u, 0LL, a3);
    else
      return -2147467259;
  }
  else
  {
    result = sub_180056860(szVolumeName, 50LL, L"\\\\?\\Volume%s\\", a2);
    if ( result >= 0 )
    {
      result = sub_1800343E8(szVolumeName);
      if ( result >= 0 )
        return SHStrDupW(psz, a3);
    }
  }
  return result;
}
