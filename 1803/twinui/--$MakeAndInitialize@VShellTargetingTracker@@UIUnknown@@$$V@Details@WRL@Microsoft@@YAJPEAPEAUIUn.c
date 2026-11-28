/*
 * XREFs of ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18032E594
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E9D0 (-CreateInstance@-$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x18032E6F8 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ @ 0x18032EC08 (-RuntimeClassInitialize@ShellTargetingTracker@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellTargetingTracker,IUnknown,>(_QWORD *a1)
{
  ShellTargetingTracker *v2; // rax
  int v3; // edi
  ShellTargetingTracker *v4; // rbx

  *a1 = 0LL;
  v2 = (ShellTargetingTracker *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = ShellTargetingTracker::ShellTargetingTracker(v2);
    v3 = ShellTargetingTracker::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(ShellTargetingTracker *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(ShellTargetingTracker *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
