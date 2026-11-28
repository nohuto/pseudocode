/*
 * XREFs of ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1804D4714
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x1804D5EA8 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180420C3C (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     IsValidSaveLocationUsingFlags @ 0x1804D5578 (IsValidSaveLocationUsingFlags.c)
 */

__int64 __fastcall _IsValidSaveLocation(struct ILibraryDescription *a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  struct IShellItem *v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 112LL))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v7) >= 0 )
  {
    if ( a3 == 1 )
      DoesCurrentUserOwnLibrary(a1);
    LOBYTE(v5) = (unsigned int)IsValidSaveLocationUsingFlags(v7) == 0;
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return v5;
}
