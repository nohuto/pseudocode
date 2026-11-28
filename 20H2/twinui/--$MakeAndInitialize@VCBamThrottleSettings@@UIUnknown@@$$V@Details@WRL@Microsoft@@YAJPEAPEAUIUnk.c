/*
 * XREFs of ??$MakeAndInitialize@VCBamThrottleSettings@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800801C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBamThrottleSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180080150 (-CreateInstance@-$SimpleClassFactory@VCBamThrottleSettings@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180080270 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180080770 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBamThrottleSettings,IUnknown,>(_QWORD *a1)
{
  CBamThrottleSettings *v2; // rax
  CBamThrottleSettings *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CBamThrottleSettings *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CBamThrottleSettings::CBamThrottleSettings(v2);
    v4 = CBamThrottleSettings::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CBamThrottleSettings *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
