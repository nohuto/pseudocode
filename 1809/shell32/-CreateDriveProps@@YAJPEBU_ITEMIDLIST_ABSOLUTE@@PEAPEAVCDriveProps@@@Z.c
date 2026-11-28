/*
 * XREFs of ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x18027AFA0
 * Callers:
 *     CDrives_AddPages @ 0x18027E400 (CDrives_AddPages.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18027ACEC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 */

__int64 __fastcall CreateDriveProps(const ITEMIDLIST *a1, struct CDriveProps **a2)
{
  HRESULT v3; // eax
  unsigned int DriveProps; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  ppv = 0LL;
  v3 = SHCreateItemFromIDList(a1, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  DriveProps = v3;
  if ( v3 >= 0 )
    DriveProps = CreateDriveProps((struct IShellItem *)ppv, a2);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1794LL,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return DriveProps;
}
