/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800125F0
 * Callers:
 *     ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180011BEC (-_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180012388 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800123F4 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180012450 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18038BBE8 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v4; // rcx
  CStatusBarPropertyStore *v5; // r9
  struct tagPROPVARIANT *v6; // r11
  __int64 v7; // rcx
  CStatusBarPropertyStore *v8; // r9
  struct tagPROPVARIANT *v9; // r11
  __int64 v10; // rcx
  CStatusBarPropertyStore *v11; // r9
  struct tagPROPVARIANT *v12; // r11
  __int64 v13; // rcx
  CStatusBarPropertyStore *v14; // r9
  struct tagPROPVARIANT *v15; // r11
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // r10d
  __int64 v19; // r11

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarViewItemCount) )
    return (unsigned int)CStatusBarPropertyStore::_GetViewItemCount(v5, v6);
  if ( (unsigned int)operator==(v4, &PKEY_StatusBarSelectedItemCount) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(v8, v9);
  if ( (unsigned int)operator==(v7, &PKEY_StatusBarItemAvailability) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(v11, v12);
  if ( (unsigned int)operator==(v10, &PKEY_StatusBarStorageProviderError) )
    return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(v14, v15);
  if ( !(unsigned int)operator==(v13, &PKEY_Sync_LastSyncedMessage)
    && !(unsigned int)operator==(v16, &PKEY_Sync_GlobalActivityMessage)
    || !*(_QWORD *)(v17 + 48)
    || !*(_DWORD *)(v17 + 56) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**(_QWORD **)(v17 + 24) + 40LL))(
                           *(_QWORD *)(v17 + 24),
                           a2,
                           v19);
  }
  return v18;
}
