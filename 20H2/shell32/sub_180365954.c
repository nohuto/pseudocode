/*
 * XREFs of sub_180365954 @ 0x180365954
 * Callers:
 *     sub_180360500 @ 0x180360500 (sub_180360500.c)
 *     sub_180365A70 @ 0x180365A70 (sub_180365A70.c)
 * Callees:
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_180365954(__int64 a1, unsigned __int16 *a2)
{
  BOOL v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  ppidl = 0LL;
  if ( SHGetSpecialFolderLocation_0(0LL, 22, &ppidl) < 0
    || (LOBYTE(v2) = sub_180055870(&ppidl->mkid.cb, a2, 0) != 0LL, CoTaskMemFree(ppidl), !v2) )
  {
    if ( SHGetSpecialFolderLocation_0(0LL, 23, &ppidl) < 0
      || (v2 = sub_180055870(&ppidl->mkid.cb, a2, 0) != 0LL, CoTaskMemFree(ppidl), !v2) )
    {
      if ( SHGetSpecialFolderLocation_0(0LL, 25, &ppidl) >= 0 )
      {
        v2 = sub_180055870(&ppidl->mkid.cb, a2, 0) != 0LL;
        CoTaskMemFree(ppidl);
      }
    }
  }
  return v2;
}
