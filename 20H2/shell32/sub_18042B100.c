/*
 * XREFs of sub_18042B100 @ 0x18042B100
 * Callers:
 *     sub_18042CEC0 @ 0x18042CEC0 (sub_18042CEC0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18042B100(bool **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  ppszPath = 0LL;
  sub_180058D2C((void **)&ppszPath, 0LL);
  v2 = SHGetKnownFolderPath_0(&stru_1805FCEC8, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = 0;
    **a1 = GetDriveTypeW(ppszPath) == 3;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 405, (int)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h", v2);
  }
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
  return v3;
}
