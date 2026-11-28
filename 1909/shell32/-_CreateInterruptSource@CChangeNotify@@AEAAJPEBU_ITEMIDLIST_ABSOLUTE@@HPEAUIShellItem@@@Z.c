/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180092E08
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180095938 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$InterruptSourceCreated@AEAI@ChangeNotifyTelemetry@@SAXAEAI@Z @ 0x180092EDC (--$InterruptSourceCreated@AEAI@ChangeNotifyTelemetry@@SAXAEAI@Z.c)
 *     ?GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180093098 (-GetDriveTypeFromIDList@CChangeNotify@@AEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800935E8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x180093710 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IShellItem *a4)
{
  HRESULT FileSystemInterruptSource; // ebx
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
      || (FileSystemInterruptSource = CChangeNotify::_InsertInterruptSource(
                                        this,
                                        v11,
                                        (struct IShellItem *)ppv,
                                        a3,
                                        0xFFFFFFFF),
          (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)v11 + 16LL))(v11),
          FileSystemInterruptSource < 0) )
    {
      FileSystemInterruptSource = CChangeNotify::CreateFileSystemInterruptSource(this, (struct IShellItem *)ppv, a3);
      DriveTypeFromIDList = CChangeNotify::GetDriveTypeFromIDList(v8, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
      ChangeNotifyTelemetry::InterruptSourceCreated<unsigned int &>(&DriveTypeFromIDList);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)FileSystemInterruptSource;
}
