/*
 * XREFs of ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180475404
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180478C08 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x180069330 (SHCreateItemInKnownFolder.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ILIsParentByPath @ 0x180273BCC (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsBackupLink(PCWSTR *this, ITEMIDLIST *a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  v3 = SHCreateItemInKnownFolder(
         &FOLDERID_UserPinned,
         0x1000u,
         *this,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&punk);
  if ( v3 >= 0 )
  {
    v3 = SHGetIDListFromObject(punk, &ppidl);
    if ( v3 >= 0 )
    {
      if ( ILIsParent(&ppidl->mkid.cb, &a2->mkid.cb, 0) || (v3 = 1, (unsigned int)ILIsParentByPath(ppidl, a2, 1u)) )
        v3 = 0;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
