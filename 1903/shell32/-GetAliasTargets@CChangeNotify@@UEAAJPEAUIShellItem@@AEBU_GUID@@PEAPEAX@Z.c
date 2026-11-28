/*
 * XREFs of ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180257570
 * Callers:
 *     <none>
 * Callees:
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180051C54 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18008CADC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::GetAliasTargets(CChangeNotify *this, IUnknown *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  int v9; // eax
  __int64 v10; // rbx
  __int64 **v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v8 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v14);
  if ( v8 >= 0 )
  {
    v8 = SHGetIDListFromObject(a2, &ppidl);
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v12 = (__int64 **)((char *)this + 64);
      while ( 1 )
      {
        LOBYTE(v9) = CLinkedWalk<CAnyAlias>::Step(&v12);
        if ( !v9 )
          break;
        v10 = v13;
        if ( v13 )
          v10 = v13 + 8;
        if ( ILIsEqualIncludingHiddenEx(ppidl, *(const ITEMIDLIST **)(v10 + 88), 0xFFFFFFFE) )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v10 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v14 + 40LL))(v14, ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      v8 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v14)(v14, a3, a4);
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
