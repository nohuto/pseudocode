/*
 * XREFs of ?CreateDriveProps@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802B1738
 * Callers:
 *     CDrives_AddPages @ 0x1802B4D60 (CDrives_AddPages.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800338F8 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802B142C (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
      (void *)0x702,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v3);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&ppv);
  return DriveProps;
}
