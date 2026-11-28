/*
 * XREFs of ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E35E0
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E32B0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHBindToObject @ 0x18003FA80 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800E1DE0 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_TryBrowseToSameView(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT v7; // edi
  ITEMIDLIST *v9; // rbx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  v7 = -2147467259;
  if ( v5 )
  {
    v7 = (**v5)(v5, &GUID_474144a1_db67_4e85_8356_b735e3444c3f, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v11 + 24LL))(v11, Src);
      if ( v7 >= 0 )
      {
        v7 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v7 >= 0 )
        {
          v9 = (ITEMIDLIST *)pidl;
          v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
          if ( v7 < 0 )
          {
            CoTaskMemFree(v9);
          }
          else
          {
            CExplorerBrowser::_UpdateTravelLog(this, 0, a3);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 37) + 56LL))(*((_QWORD *)this + 37), 3LL);
            CoTaskMemFree(*((LPVOID *)this + 39));
            *((_QWORD *)this + 39) = v9;
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
            *((_QWORD *)this + 41) = ppv;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
