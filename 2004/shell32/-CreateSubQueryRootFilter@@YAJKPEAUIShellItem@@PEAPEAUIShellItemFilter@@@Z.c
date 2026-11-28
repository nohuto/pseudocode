/*
 * XREFs of ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180203AA4
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180206F00 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Release@CSubQueryRootFilter@@UEAAKXZ @ 0x180204E30 (-Release@CSubQueryRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSubQueryRootFilter(__int64 a1, IUnknown *a2, struct IShellItemFilter **a3)
{
  HRESULT v4; // edi
  LPVOID v5; // rbx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v5 = operator new(0x18uLL);
    if ( v5 )
    {
      *((_DWORD *)v5 + 2) = 1;
      *(_QWORD *)v5 = &CSubQueryRootFilter::`vftable';
      *((_DWORD *)v5 + 3) = 224;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v4 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)ppidl, (struct _ITEMIDLIST_RELATIVE **)v5 + 2);
      if ( v4 >= 0 )
        v4 = QISearch(v5, &stru_1805AC430, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, (void **)a3);
      CSubQueryRootFilter::Release((CSubQueryRootFilter *)v5);
    }
    else
    {
      v4 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
