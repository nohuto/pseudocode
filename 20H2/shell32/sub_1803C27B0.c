/*
 * XREFs of sub_1803C27B0 @ 0x1803C27B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803C25D0 @ 0x1803C25D0 (sub_1803C25D0.c)
 */

__int64 __fastcall sub_1803C27B0(__int64 a1, IUnknown *a2)
{
  int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = SHGetIDListFromObject(a2, &ppidl);
  if ( v3 >= 0 )
  {
    v3 = sub_1803C25D0(a1, ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v3;
}
