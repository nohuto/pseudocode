/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x1800896D8
 * Callers:
 *     SHMapIDListToSystemImageListIndex @ 0x18001EDB0 (SHMapIDListToSystemImageListIndex.c)
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x180089610 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x180089AEC (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  int v5; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v5 = (int)a5;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v9);
  if ( a5 )
    v5 = SHGetIconIndexFromPIDL(a1, a5);
  if ( a4 )
  {
    if ( v5 < 0 )
      *a4 = -1;
    else
      v5 = SHGetIconIndexFromPIDL(a1, a4);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v5;
}
