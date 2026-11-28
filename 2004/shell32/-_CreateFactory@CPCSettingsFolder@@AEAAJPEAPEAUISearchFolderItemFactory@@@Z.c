/*
 * XREFs of ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180270D4C
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802701D0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x1802729BC (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180010AA4 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x18026F454 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802713B8 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1805734D4 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsFolder::_CreateFactory(CPCSettingsFolder *this, struct ISearchFolderItemFactory **a2)
{
  int PCSettingsPathForCurrentUser; // ebx
  int CachedScopeItemFlag; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, GUID *, __int64 *); // rdi
  struct ISearchFolderItemFactory *v7; // rax
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+48h] [rbp-C0h] BYREF
  void *v12; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+58h] [rbp-B0h] BYREF

  *a2 = 0LL;
  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPath, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
    PCSettingsPathForCurrentUser = SHSimpleItemFromAttributes(
                                     pszPath,
                                     0x10u,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &v12);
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
        v11 = 0LL;
        CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        PCSettingsPathForCurrentUser = GetScopeForSearch((__int64)v12, 2u, CachedScopeItemFlag, &v11);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          v10 = 0LL;
          v5 = ppv;
          v6 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
          PCSettingsPathForCurrentUser = v6(v5, &GUID_bd59c2f9_f763_400d_a76e_028c35d047b8, &v10);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             v11);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(LPVOID, __int64, struct _tagpropertykey *))(*(_QWORD *)ppv + 56LL))(
                                               ppv,
                                               27LL,
                                               &c_rgPCSettingsQueryRequiredProperties);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                v7 = (struct ISearchFolderItemFactory *)ppv;
                ppv = 0LL;
                *a2 = v7;
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
