/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800133C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800134A4 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180013504 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180013578 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A5E30 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803F96EC (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  CStatusBarPropertyStore *v6; // r9
  struct tagPROPVARIANT *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // r8
  CStatusBarPropertyStore *v10; // r9
  struct tagPROPVARIANT *v11; // r11
  __int64 v12; // rcx
  __int64 v13; // r8
  CStatusBarPropertyStore *v14; // r9
  struct tagPROPVARIANT *v15; // r11
  __int64 v16; // rcx
  __int64 v17; // r8
  CStatusBarPropertyStore *v18; // r9
  struct tagPROPVARIANT *v19; // r11
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // r10d
  __int64 v24; // r11

  *(_OWORD *)&a3->vt = 0uLL;
  a3->bstrblobVal.pData = 0LL;
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarViewItemCount, a3, this) )
    return (unsigned int)CStatusBarPropertyStore::_GetViewItemCount(v6, v7);
  if ( (unsigned int)operator==(v4, &PKEY_StatusBarSelectedItemCount, v5, v6) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(v10, v11);
  if ( (unsigned int)operator==(v8, &PKEY_StatusBarItemAvailability, v9, v10) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(v14, v15);
  if ( (unsigned int)operator==(v12, &PKEY_StatusBarStorageProviderError, v13, v14) )
    return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(v18, v19);
  if ( !(unsigned int)operator==(v16, &PKEY_Sync_LastSyncedMessage, v17, v18)
    && !(unsigned int)operator==(v20, &PKEY_Sync_GlobalActivityMessage, v21, v22)
    || !*(_QWORD *)(v22 + 48)
    || !*(_DWORD *)(v22 + 56) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**(_QWORD **)(v22 + 24) + 40LL))(
                           *(_QWORD *)(v22 + 24),
                           a2,
                           v24);
  }
  return v23;
}
