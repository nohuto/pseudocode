/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801D5EE8
 * Callers:
 *     _lambda_d5f1273ee9c86bf82d7099571685a6c0_::operator() @ 0x18005AFC4 (_lambda_d5f1273ee9c86bf82d7099571685a6c0_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x1801D69B8 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801D7800 (-AddRef@CProtocolActivatedEventArgs@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D889C (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1802526C0 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
        CProtocolActivatedEventArgs **a1)
{
  CProtocolActivatedEventArgs *v2; // rax
  int v3; // ebx
  CProtocolActivatedEventArgs *v4; // rdi
  CProtocolActivatedEventArgs *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v2 = (CProtocolActivatedEventArgs *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v2);
    v6 = v4;
    v7 = 0LL;
    v3 = CProtocolActivatedEventArgs::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        CProtocolActivatedEventArgs::AddRef(v4);
      *a1 = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
