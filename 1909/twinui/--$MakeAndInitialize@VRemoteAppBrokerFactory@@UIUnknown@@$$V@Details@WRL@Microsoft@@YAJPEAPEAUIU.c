/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800813F4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180081380 (-CreateInstance@-$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ @ 0x180081488 (-RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ.c)
 *     ??0RemoteAppBrokerFactory@@QEAA@XZ @ 0x1800814F0 (--0RemoteAppBrokerFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppBrokerFactory,IUnknown,>(_QWORD *a1)
{
  RemoteAppBrokerFactory *v2; // rax
  RemoteAppBrokerFactory *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (RemoteAppBrokerFactory *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = RemoteAppBrokerFactory::RemoteAppBrokerFactory(v2);
    v4 = RemoteAppBrokerFactory::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(RemoteAppBrokerFactory *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(RemoteAppBrokerFactory *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
