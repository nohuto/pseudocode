/*
 * XREFs of ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ED95C
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800EA320 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800ED360 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800ED86C (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     Pidl_Set @ 0x1800AAF9C (Pidl_Set.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1800EDA94 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLIShellFolder::_SetLocation(CACLIShellFolder *this, const ITEMIDLIST *a2)
{
  __int64 *v2; // r15
  char *v5; // rsi
  HRESULT v6; // edi
  const ITEMIDLIST *v7; // rcx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, __int64 *); // rbx
  unsigned int EnumerationFlagsForItem; // eax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v2 = (__int64 *)((char *)this + 64);
  SafeRelease<IShellView>((__int64 *)this + 8);
  v5 = (char *)this + 72;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  v6 = -2147024882;
  Pidl_Set((volatile __int64 *)this + 10, a2);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
  if ( !v7 )
    goto LABEL_8;
  v6 = SHCreateItemFromIDList(v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 < 0 )
    goto LABEL_8;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 72);
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)v5;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(**(_QWORD **)v5 + 32LL);
    EnumerationFlagsForItem = CACLIShellFolder::_GetEnumerationFlagsForItem(this, (struct IShellItem *)ppv);
    v6 = v9(v8, 0LL, EnumerationFlagsForItem, v2);
    if ( v6 )
      v6 = -2147467259;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    SafeRelease<IShellView>(v2);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
    Pidl_Set((volatile __int64 *)this + 10, 0LL);
  }
  return (unsigned int)v6;
}
