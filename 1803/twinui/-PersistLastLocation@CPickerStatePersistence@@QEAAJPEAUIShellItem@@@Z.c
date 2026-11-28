/*
 * XREFs of ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x1802CB57C
 * Callers:
 *     ?v_PersistState@CPickerController@@MEAAJXZ @ 0x1802B3800 (-v_PersistState@CPickerController@@MEAAJXZ.c)
 *     ?v_PersistState@CFilePickerController@@EEAAJXZ @ 0x1802CAD50 (-v_PersistState@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18028B520 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18028C3B8 (--1-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18028E528 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802951FC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ @ 0x1802CBA74 (-StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QEAAXXZ.c)
 *     ?_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z @ 0x1802CBD98 (-_CreatePersistenceKey@CPickerStatePersistence@@AEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1803AF6A4 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CPickerStatePersistence::PersistLastLocation(const unsigned __int16 **this, struct IShellItem *a2)
{
  unsigned int v4; // edx
  int VisitedFolder; // ebx
  UINT cbData; // eax
  LSTATUS v7; // eax
  LPITEMIDLIST v8; // rcx
  HKEY v9; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[40]; // [rsp+58h] [rbp-B0h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"PersistLastLocation");
  v13[0] = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  FilePickerTelemetryDesktop::PersistLastLocation::StartActivity((FilePickerTelemetryDesktop::PersistLastLocation *)v13);
  hKey[0] = 0LL;
  if ( CPickerStatePersistence::_CreatePersistenceKey((CPickerStatePersistence *)this, v4, hKey) < 0 )
  {
    VisitedFolder = SetLastVisitedFolder(this[3], this[2], a2);
  }
  else
  {
    ppidl = 0LL;
    VisitedFolder = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
    if ( VisitedFolder >= 0 )
    {
      cbData = ILGetSize(ppidl);
      v7 = RegSetValueExW(hKey[0], L"LastLocation", 0, 3u, (const BYTE *)ppidl, cbData);
      VisitedFolder = v7;
      if ( v7 > 0 )
        VisitedFolder = (unsigned __int16)v7 | 0x80070000;
    }
    v8 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v8);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v13,
    VisitedFolder);
  v9 = hKey[0];
  hKey[0] = 0LL;
  if ( v9 )
    RegCloseKey(v9);
  v13[0] = &FilePickerTelemetryDesktop::PersistLastLocation::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v13);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v13);
  return (unsigned int)VisitedFolder;
}
