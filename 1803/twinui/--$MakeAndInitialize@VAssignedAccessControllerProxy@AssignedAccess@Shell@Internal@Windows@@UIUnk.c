/*
 * XREFs of ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D07E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D1360 (-CreateInstance@-$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Interna.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ @ 0x1800D0BA4 (--0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAAJXZ @ 0x1800D1F18 (-RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,IUnknown,>(
        _QWORD *a1)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // rax
  int v3; // edi
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rbx

  *a1 = 0LL;
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)operator new(
                                                                                    0xC0uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(v2);
    v3 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
