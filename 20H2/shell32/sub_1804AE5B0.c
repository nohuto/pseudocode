/*
 * XREFs of sub_1804AE5B0 @ 0x1804AE5B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804AE840 @ 0x1804AE840 (sub_1804AE840.c)
 */

__int64 __fastcall sub_1804AE5B0(__int64 a1, IUnknown *a2, __int16 a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v4 = -2147024809;
    if ( (a3 & 0xE001) == 0 )
      v4 = sub_1804AE840(ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
