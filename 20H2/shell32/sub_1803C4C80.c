/*
 * XREFs of sub_1803C4C80 @ 0x1803C4C80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803C4B00 @ 0x1803C4B00 (sub_1803C4B00.c)
 */

__int64 __fastcall sub_1803C4C80(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(a2, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_1803C4B00(a1, ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
