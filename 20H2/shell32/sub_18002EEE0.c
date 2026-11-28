/*
 * XREFs of sub_18002EEE0 @ 0x18002EEE0
 * Callers:
 *     sub_18002EDE4 @ 0x18002EDE4 (sub_18002EDE4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18002EEE0(IUnknown *a1, void **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    if ( ppidl && ppidl->mkid.cb )
    {
      v3 = -2147467259;
    }
    else
    {
      v6 = SHGetKnownFolderItem_0(&stru_1805FCEC8, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F46A0, a2);
      v4 = ppidl;
      v3 = v6;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)v3;
}
