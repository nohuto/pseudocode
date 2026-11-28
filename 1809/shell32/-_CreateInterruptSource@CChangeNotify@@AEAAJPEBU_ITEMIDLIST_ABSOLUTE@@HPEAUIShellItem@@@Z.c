/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004942C
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180036C00 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180035858 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??$NonLocalInterruptSourceCreated@AEAI@FileExplorerTelemetry@@SAXAEAI@Z @ 0x180048A14 (--$NonLocalInterruptSourceCreated@AEAI@FileExplorerTelemetry@@SAXAEAI@Z.c)
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180049500 (-GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct IShellItem *a4)
{
  int FileSystemInterruptSource; // ebx
  CChangeNotify *v8; // rcx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  struct IChangeNotifySource *v11; // [rsp+38h] [rbp-30h] BYREF
  unsigned int DriveTypeFromIDList; // [rsp+40h] [rbp-28h] BYREF

  FileSystemInterruptSource = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( FileSystemInterruptSource >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IChangeNotifySource **))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v11) < 0
      || (FileSystemInterruptSource = CChangeNotify::_InsertInterruptSource(this, v11, (struct IShellItem *)ppv, a3),
          (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)v11 + 16LL))(v11),
          FileSystemInterruptSource < 0) )
    {
      FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(this, (struct IShellItem *)ppv, a3);
      DriveTypeFromIDList = CChangeNotify::GetDriveTypeFromIDList(v8, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
      FileExplorerTelemetry::NonLocalInterruptSourceCreated<unsigned int &>((__int64)&DriveTypeFromIDList);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)FileSystemInterruptSource;
}
