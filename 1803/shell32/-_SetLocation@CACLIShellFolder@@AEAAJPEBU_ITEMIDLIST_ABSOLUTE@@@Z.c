/*
 * XREFs of ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AC154
 * Callers:
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800ABFF0 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800AC6A0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800AC890 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     Pidl_Set @ 0x18009AF24 (Pidl_Set.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1800AC284 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLIShellFolder::_SetLocation(CACLIShellFolder *this, const ITEMIDLIST *a2)
{
  char *v2; // r15
  __int64 **v5; // rsi
  HRESULT v6; // edi
  const ITEMIDLIST *v7; // rcx
  __int64 v8; // rbx
  unsigned int EnumerationFlagsForItem; // eax
  void *ppv; // [rsp+30h] [rbp-38h] BYREF

  v2 = (char *)this + 64;
  SafeRelease<IShellItemArray>((char *)this + 64);
  v5 = (__int64 **)((char *)this + 72);
  SafeRelease<IUpdatableItemSet>((char *)this + 72);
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
    v8 = **v5;
    EnumerationFlagsForItem = CACLIShellFolder::_GetEnumerationFlagsForItem(this, (struct IShellItem *)ppv);
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, char *))(v8 + 32))(*v5, 0LL, EnumerationFlagsForItem, v2);
    if ( v6 )
      v6 = -2147467259;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v6 < 0 )
  {
LABEL_8:
    SafeRelease<IShellItemArray>(v2);
    SafeRelease<IUpdatableItemSet>((char *)this + 72);
    Pidl_Set((volatile __int64 *)this + 10, 0LL);
  }
  return (unsigned int)v6;
}
