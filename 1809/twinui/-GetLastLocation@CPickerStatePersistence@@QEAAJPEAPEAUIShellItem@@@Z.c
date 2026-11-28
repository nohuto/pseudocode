/*
 * XREFs of ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180334B00
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180333310 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180142A54 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x180335A08 (-_GetPersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     IsValidPIDL @ 0x1803F2144 (IsValidPIDL.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F2230 (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPickerStatePersistence::GetLastLocation(const unsigned __int16 **this, struct IShellItem **a2)
{
  int LastVisitedFolder; // edi
  ITEMIDLIST *v5; // rbx
  HKEY v6; // rcx
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  hKey = 0LL;
  pidl = 0LL;
  if ( CPickerStatePersistence::_GetPersistenceKey((CPickerStatePersistence *)this, (unsigned int)a2, &hKey) < 0 )
  {
    LastVisitedFolder = GetLastVisitedFolder(this[3], this[2], (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( LastVisitedFolder >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
LABEL_7:
      LastVisitedFolder = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      goto LABEL_9;
    }
  }
  else
  {
    LastVisitedFolder = SHRegAllocData(hKey, 0LL, L"LastLocation", 8u, (void **)&pidl);
    if ( LastVisitedFolder >= 0 )
    {
      v5 = (ITEMIDLIST *)pidl;
      if ( !(unsigned int)IsValidPIDL(pidl) )
      {
        LastVisitedFolder = -2147467259;
        goto LABEL_9;
      }
      goto LABEL_7;
    }
  }
  v5 = (ITEMIDLIST *)pidl;
LABEL_9:
  pidl = 0LL;
  CoTaskMemFree(v5);
  v6 = hKey;
  hKey = 0LL;
  if ( v6 )
    RegCloseKey(v6);
  return (unsigned int)LastVisitedFolder;
}
