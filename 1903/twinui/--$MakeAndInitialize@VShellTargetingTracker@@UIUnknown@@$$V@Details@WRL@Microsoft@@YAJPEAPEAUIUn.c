/*
 * XREFs of ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003A054
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180039FE0 (-CreateInstance@-$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ @ 0x18003A0E8 (-RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x18003A150 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellTargetingTracker,IUnknown,>(IUnknown **result)
{
  ShellTargetingTracker *v2; // rax
  ShellTargetingTracker *v3; // rax
  ShellTargetingTracker *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (ShellTargetingTracker *)operator new(0x138uLL, &std::nothrow);
  if ( v2 )
  {
    ShellTargetingTracker::ShellTargetingTracker(v2);
    v4 = v3;
    v5 = ShellTargetingTracker::RuntimeClassInitialize(v3);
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
