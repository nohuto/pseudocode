/*
 * XREFs of IUnknown_SupportsInterface @ 0x180410F70
 * Callers:
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180410828 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SupportsInterface(int (__fastcall ***a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (**a1)(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
