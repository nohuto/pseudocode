/*
 * XREFs of sub_1800CA570 @ 0x1800CA570
 * Callers:
 *     sub_1800CA484 @ 0x1800CA484 (sub_1800CA484.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CA570(__int64 a1, int a2, const IID *a3, void **a4)
{
  HRESULT v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppidl = 0LL;
  v7 = SHGetKnownFolderIDList_0(&stru_1805FCEC8, 0x4000u, 0LL, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = SHGetViewStatePropertyBag(ppidl, L"Desktop", a2 | 0x20, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
