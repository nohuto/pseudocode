/*
 * XREFs of ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z @ 0x18025F41C
 * Callers:
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x18025F3B0 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180071188 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

char __fastcall IsItemFolderShortcut(struct IShellItem *a1)
{
  int ItemNamespaceCLSID; // eax
  char v2; // cl
  __int64 v3; // rax
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  ItemNamespaceCLSID = GetItemNamespaceCLSID(a1, &v5);
  v2 = 0;
  if ( ItemNamespaceCLSID >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&CLSID_FolderShortcut.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&CLSID_FolderShortcut.Data1 )
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)CLSID_FolderShortcut.Data4;
    if ( !v3 )
      return 1;
  }
  return v2;
}
