/*
 * XREFs of ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x18025F274
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18002BFF0 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1801E6C38 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 */

_BOOL8 __fastcall IsNonEmptyLibrary(struct IShellItem *a1)
{
  BOOL v1; // ebx
  struct ILibraryDescription *v3; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3) >= 0 )
  {
    if ( (int)GetAccessibleLibraryLocationCount(v3, &v4) >= 0 )
      v1 = v4 != 0;
    (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
