/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003D1C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003D150 (-CreateInstance@-$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ @ 0x18003D258 (-RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ.c)
 *     ??0RemoteAppBrokerFactory@@QEAA@XZ @ 0x18003D2C0 (--0RemoteAppBrokerFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppBrokerFactory,IUnknown,>(IUnknown **result)
{
  RemoteAppBrokerFactory *v2; // rax
  RemoteAppBrokerFactory *v3; // rax
  RemoteAppBrokerFactory *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (RemoteAppBrokerFactory *)operator new(0xC0uLL, &std::nothrow);
  if ( v2 )
  {
    RemoteAppBrokerFactory::RemoteAppBrokerFactory(v2);
    v4 = v3;
    v5 = RemoteAppBrokerFactory::RuntimeClassInitialize(v3);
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
