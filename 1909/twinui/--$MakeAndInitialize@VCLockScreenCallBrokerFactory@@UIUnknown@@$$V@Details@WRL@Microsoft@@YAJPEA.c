/*
 * XREFs of ??$MakeAndInitialize@VCLockScreenCallBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180085674
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLockScreenCallBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180085600 (-CreateInstance@-$SimpleClassFactory@VCLockScreenCallBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEA.c)
 * Callees:
 *     ??0CLockScreenCallBrokerFactory@@QEAA@XZ @ 0x1800856EC (--0CLockScreenCallBrokerFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLockScreenCallBrokerFactory,IUnknown,>(_QWORD *a1)
{
  CLockScreenCallBrokerFactory *v2; // rax
  CLockScreenCallBrokerFactory *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CLockScreenCallBrokerFactory *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CLockScreenCallBrokerFactory::CLockScreenCallBrokerFactory(v2);
    v4 = (**(__int64 (__fastcall ***)(CLockScreenCallBrokerFactory *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CLockScreenCallBrokerFactory *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
