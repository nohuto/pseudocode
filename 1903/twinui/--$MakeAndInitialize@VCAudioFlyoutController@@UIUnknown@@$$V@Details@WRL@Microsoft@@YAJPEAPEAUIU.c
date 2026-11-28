/*
 * XREFs of ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008EE28
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008EEC0 (-CreateInstance@-$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??0CAudioFlyoutController@@QEAA@XZ @ 0x18008A014 (--0CAudioFlyoutController@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x18008D368 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioFlyoutController,IUnknown,>(IUnknown **result)
{
  CAudioFlyoutController *v2; // rax
  CAudioFlyoutController *v3; // rax
  CAudioFlyoutController *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CAudioFlyoutController *)operator new(0xB0uLL, &std::nothrow);
  if ( v2 )
  {
    CAudioFlyoutController::CAudioFlyoutController(v2);
    v4 = v3;
    v5 = CAudioFlyoutController::RuntimeClassInitialize(v3);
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
