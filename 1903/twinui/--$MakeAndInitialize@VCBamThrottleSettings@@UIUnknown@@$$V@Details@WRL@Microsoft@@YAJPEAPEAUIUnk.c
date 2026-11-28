/*
 * XREFs of ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180027E04
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBamThrottleSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180027D90 (-CreateInstance@-$SimpleClassFactory@VCBamThrottleSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180027EB0 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180028260 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBamThrottleSettings,IUnknown,>(IUnknown **result)
{
  CBamThrottleSettings *v2; // rax
  CBamThrottleSettings *v3; // rax
  CBamThrottleSettings *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CBamThrottleSettings *)operator new(0x188uLL, &std::nothrow);
  if ( v2 )
  {
    CBamThrottleSettings::CBamThrottleSettings(v2);
    v4 = v3;
    v5 = CBamThrottleSettings::RuntimeClassInitialize(v3);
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
