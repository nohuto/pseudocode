/*
 * XREFs of ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x1801FC50C
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801FBB40 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1801FDE64 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180014308 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1801FAF70 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1801FCAC0 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1804CB574 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_CreateFactory(CPCSettingsFolder *this, struct ISearchFolderItemFactory **a2)
{
  int PCSettingsPathForCurrentUser; // ebx
  int CachedScopeItemFlag; // ebx
  struct ISearchFolderItemFactory *v5; // rax
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  void *v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
    PCSettingsPathForCurrentUser = SHSimpleItemFromAttributes(
                                     pszPathOut,
                                     0x10u,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v10);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      PCSettingsPathForCurrentUser = CoCreateInstance(
                                       &CLSID_SearchFolderItemFactory,
                                       0LL,
                                       3u,
                                       &GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
                                       &ppv);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v9 = 0LL;
        CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
        PCSettingsPathForCurrentUser = GetScopeForSearch((__int64)v10, 2u, CachedScopeItemFlag, &v9);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
          PCSettingsPathForCurrentUser = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                                           ppv,
                                           &GUID_bd59c2f9_f763_400d_a76e_028c35d047b8,
                                           &v8);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v9);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(LPVOID, __int64, struct _tagpropertykey *))(*(_QWORD *)ppv + 56LL))(
                                               ppv,
                                               27LL,
                                               &c_rgPCSettingsQueryRequiredProperties);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                v5 = (struct ISearchFolderItemFactory *)ppv;
                ppv = 0LL;
                *a2 = v5;
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
