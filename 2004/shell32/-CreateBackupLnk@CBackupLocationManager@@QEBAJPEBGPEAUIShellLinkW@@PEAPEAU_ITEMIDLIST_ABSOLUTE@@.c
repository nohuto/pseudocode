/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180471CD0
 * Callers:
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x180476100 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     PathCleanupSpec @ 0x1802398A8 (PathCleanupSpec.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x180472BC8 (-GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478E80 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x18047969C (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        CBackupLocationManager *this,
        char *a2,
        struct IShellLinkW *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int BackupPath; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // edx
  unsigned __int16 *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h]
  __int64 v16; // [rsp+30h] [rbp-D0h]
  WCHAR pszDir[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  BackupPath = CBackupLocationManager::GetBackupPath(this, &v14);
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3380LL;
LABEL_17:
    v11 = (unsigned int)BackupPath;
    goto LABEL_18;
  }
  BackupPath = StringCchCopyW((char *)pszDir, 260LL, (char *)v14);
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3383LL;
    goto LABEL_17;
  }
  BackupPath = StringCchCopyW((char *)pszPath, 260LL, a2);
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3386LL;
    goto LABEL_17;
  }
  BackupPath = PathCchAppend(pszPath, 0x104uLL, L".lnk");
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3387LL;
    goto LABEL_17;
  }
  if ( PathCleanupSpec(pszDir, pszPath) >= 0 )
  {
    BackupPath = PathCchAppend(pszDir, 0x104uLL, pszPath);
    v9 = BackupPath;
    if ( BackupPath >= 0 )
    {
      BackupPath = CBackupLocationManager::s_ShouldCreateNewFile(pszDir, v12);
      v9 = BackupPath;
      if ( BackupPath >= 0 )
      {
        BackupPath = CBackupLocationManager::_PersistLnk(this, a3, pszDir, a4);
        v9 = BackupPath;
        if ( BackupPath >= 0 )
        {
          v9 = 0;
          goto LABEL_20;
        }
        v10 = 3391LL;
      }
      else
      {
        v10 = 3390LL;
      }
    }
    else
    {
      v10 = 3389LL;
    }
    goto LABEL_17;
  }
  v9 = -2147467259;
  v11 = 2147500037LL;
  v10 = 3388LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v11);
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return v9;
}
