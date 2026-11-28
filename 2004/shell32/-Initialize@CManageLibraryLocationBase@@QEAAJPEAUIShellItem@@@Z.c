/*
 * XREFs of ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804244D0
 * Callers:
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x18042416C (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 *     ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804F6B40 (-Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180266C44 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall CManageLibraryLocationBase::Initialize(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  __int64 *v2; // r14
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)((char *)this + 328);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (char *)this + 328);
  if ( v4 >= 0 )
  {
    v4 = SHLoadLibraryFromItem(*v2, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, (_QWORD *)this + 40);
    if ( v4 >= 0 )
    {
      v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
             *((_QWORD *)this + 40),
             &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, (char *)this + 44);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v4;
}
