/*
 * XREFs of ?GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU4@@Z @ 0x1803C19D4
 * Callers:
 *     ?EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z @ 0x1803C0C98 (-EnableCommandHelper@CAvailabilityVerbBase@@IEAAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803C10F0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _lambda_60d4db52c1936ed556621e53e26f950e_::operator() @ 0x1803C0280 (_lambda_60d4db52c1936ed556621e53e26f950e_--operator().c)
 */

void __fastcall Windows::Internal::SyncRootHelpers::GetIdentityItemForRootDesktop(
        Windows::Internal::SyncRootHelpers *this,
        struct IShellItemArray *a2,
        struct IShellItemArray **a3)
{
  struct IShellItem **v3[2]; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItemArray *v4; // [rsp+30h] [rbp-28h] BYREF
  Windows::Internal::SyncRootHelpers *v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = this;
  v4 = a2;
  a2->lpVtbl = 0LL;
  v3[0] = (struct IShellItem **)&v5;
  v3[1] = (struct IShellItem **)&v4;
  lambda_60d4db52c1936ed556621e53e26f950e_::operator()(v3);
  if ( !v4->lpVtbl )
  {
    (*(void (__fastcall **)(Windows::Internal::SyncRootHelpers *))(*(_QWORD *)v5 + 8LL))(v5);
    v4->lpVtbl = (struct IShellItemArrayVtbl *)v5;
  }
}
