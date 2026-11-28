/*
 * XREFs of ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x1801990FC
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18019C15C (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Release@CSubQueryRootFilter@@UEAAKXZ @ 0x18019A3A0 (-Release@CSubQueryRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateSubQueryRootFilter(__int64 a1, IUnknown *a2, struct IShellItemFilter **a3)
{
  HRESULT v4; // edi
  LPVOID v5; // rbx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = SHGetIDListFromObject(a2, &ppidl);
  if ( v4 >= 0 )
  {
    v5 = DirectUI::HAllocAndZero((DirectUI *)0x18);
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
        v4 = QISearch(v5, &stru_180505940, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, (void **)a3);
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
