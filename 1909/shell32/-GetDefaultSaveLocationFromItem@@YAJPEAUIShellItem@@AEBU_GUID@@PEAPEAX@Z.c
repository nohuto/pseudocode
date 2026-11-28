/*
 * XREFs of ?GetDefaultSaveLocationFromItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F308
 * Callers:
 *     ?GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18041F6A0 (-GetTargetFileSystemPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z @ 0x180425330 (-_IsFileSystemDestination@@YAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18041F038 (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetDefaultSaveLocationFromItem(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  int DefaultSaveLocation; // ebx
  __int64 v6; // r8
  __int64 *v8; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  DefaultSaveLocation = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 **))a1->lpVtbl->BindToHandler)(
                          a1,
                          0LL,
                          &BHID_SFObject,
                          &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          &v8);
  if ( DefaultSaveLocation >= 0 )
  {
    DefaultSaveLocation = GetDefaultSaveLocation(v4, v8, v6, a3);
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  }
  return (unsigned int)DefaultSaveLocation;
}
