/*
 * XREFs of ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180039C64
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180039BF0 (-CreateInstance@-$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x180039CF8 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ??0BackTracker@@QEAA@XZ @ 0x180039D8C (--0BackTracker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(IUnknown **result)
{
  BackTracker *v2; // rax
  BackTracker *v3; // rax
  BackTracker *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (BackTracker *)operator new(0x260uLL, &std::nothrow);
  if ( v2 )
  {
    BackTracker::BackTracker(v2);
    v4 = v3;
    v5 = BackTracker::RuntimeClassInitialize(v3);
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
