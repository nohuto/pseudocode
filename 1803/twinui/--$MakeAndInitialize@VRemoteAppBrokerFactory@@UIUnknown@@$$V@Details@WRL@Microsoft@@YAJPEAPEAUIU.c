/*
 * XREFs of ??$MakeAndInitialize@VRemoteAppBrokerFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802DE340
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DE830 (-CreateInstance@-$SimpleClassFactory@VRemoteAppBrokerFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0RemoteAppBrokerFactory@@QEAA@XZ @ 0x1802DE5FC (--0RemoteAppBrokerFactory@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ @ 0x1802DEC74 (-RuntimeClassInitialize@RemoteAppBrokerFactory@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<RemoteAppBrokerFactory,IUnknown,>(_QWORD *a1)
{
  RemoteAppBrokerFactory *v2; // rax
  int v3; // edi
  RemoteAppBrokerFactory *v4; // rbx

  *a1 = 0LL;
  v2 = (RemoteAppBrokerFactory *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = RemoteAppBrokerFactory::RemoteAppBrokerFactory(v2);
    v3 = RemoteAppBrokerFactory::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(RemoteAppBrokerFactory *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(RemoteAppBrokerFactory *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
