/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1803205CC
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180323AF4 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x180320914 (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 */

CRunningShareSink **__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        CRunningShareSink **a1,
        struct CSafeElementProxy **a2)
{
  CRunningShareSink *v4; // rax
  CRunningShareSink *v5; // rdi

  *a1 = 0LL;
  v4 = (CRunningShareSink *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CRunningShareSink::CRunningShareSink(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CRunningShareSink *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
