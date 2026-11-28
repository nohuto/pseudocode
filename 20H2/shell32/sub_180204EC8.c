/*
 * XREFs of sub_180204EC8 @ 0x180204EC8
 * Callers:
 *     sub_18020499C @ 0x18020499C (sub_18020499C.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180204EC8(__int64 a1)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_180611998, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHCreateItemFromIDList(ppidl, &stru_1805F46A0, (void **)(a1 + 24));
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
