/*
 * XREFs of ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003B894
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003B820 (-CreateInstance@-$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Interna.c)
 * Callees:
 *     ?RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAAJXZ @ 0x18003B940 (-RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEA.c)
 *     ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ @ 0x18003B9A8 (--0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,IUnknown,>(
        IUnknown **result)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)operator new(0xD0uLL, &std::nothrow);
  if ( v2 )
  {
    Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(v2);
    v4 = v3;
    v5 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
