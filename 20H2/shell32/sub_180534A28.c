/*
 * XREFs of sub_180534A28 @ 0x180534A28
 * Callers:
 *     sub_180531D10 @ 0x180531D10 (sub_180531D10.c)
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180534A28(int csidl, unsigned __int16 *Src)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetSpecialFolderLocation_0(0LL, csidl, &ppidl) >= 0 )
  {
    LOBYTE(v3) = sub_180055870(&ppidl->mkid.cb, Src, 0) != 0LL;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
