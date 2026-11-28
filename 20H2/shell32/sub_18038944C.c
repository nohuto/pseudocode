/*
 * XREFs of sub_18038944C @ 0x18038944C
 * Callers:
 *     sub_18038ACE0 @ 0x18038ACE0 (sub_18038ACE0.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18038944C(__int64 a1)
{
  HRESULT v2; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_1805FCEE8, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F4748, (void **)(a1 + 96));
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
