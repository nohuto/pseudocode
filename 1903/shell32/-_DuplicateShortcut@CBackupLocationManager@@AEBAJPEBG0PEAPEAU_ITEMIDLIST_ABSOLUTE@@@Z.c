/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804527B8
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044DCE8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x18005B7B0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180452354 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180452E90 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x180453278 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_DuplicateShortcut(PCWSTR *this, char *a2, char *a3, LPITEMIDLIST *a4)
{
  int NewFile; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v10; // edx
  bool v11; // sf
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v14; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  memset_0(pszPath, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( NewFile < 0 )
    return (unsigned int)NewFile;
  memset_0(pszName, 0, 0x20AuLL);
  NewFile = StringCchCopyW((char *)pszName, 260LL, a3);
  if ( NewFile >= 0 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    NewFile = PathCchAppend(pszName, 0x104uLL, FileNameW);
    if ( NewFile >= 0 )
    {
      NewFile = SHParseDisplayName((PCWSTR)a2, 0LL, &ppidl, 0, 0LL);
      if ( NewFile >= 0 )
      {
        NewFile = CBackupLocationManager::s_ShouldCreateNewFile(pszName, v10);
        CoTaskMemFree(ppidl);
      }
    }
  }
  v11 = NewFile < 0;
  if ( NewFile )
    goto LABEL_11;
  memset_0(&v14, 0, sizeof(v14));
  v14.wFunc = 2;
  v14.pFrom = pszPath;
  v14.pTo = pszName;
  v14.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v14) || v14.fAnyOperationsAborted )
  {
    NewFile = -2147467259;
    v11 = 1;
LABEL_11:
    if ( v11 )
      return (unsigned int)NewFile;
    goto LABEL_12;
  }
  CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a2, pszName);
LABEL_12:
  NewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, pszName, a4);
  if ( NewFile < 0 )
    return (unsigned int)SHParseDisplayName(pszName, 0LL, a4, 0, 0LL);
  return (unsigned int)NewFile;
}
