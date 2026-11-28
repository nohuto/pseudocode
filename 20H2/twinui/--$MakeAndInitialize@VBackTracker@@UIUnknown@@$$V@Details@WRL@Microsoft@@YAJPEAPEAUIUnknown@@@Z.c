/*
 * XREFs of ??$MakeAndInitialize@VBackTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008DBA4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008DB30 (-CreateInstance@-$SimpleClassFactory@VBackTracker@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x18008DC3C (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ??0BackTracker@@QEAA@XZ @ 0x18008DCD0 (--0BackTracker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BackTracker,IUnknown,>(_QWORD *a1)
{
  BackTracker *v2; // rax
  BackTracker *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (BackTracker *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = BackTracker::BackTracker(v2);
    v4 = BackTracker::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(BackTracker *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(BackTracker *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
