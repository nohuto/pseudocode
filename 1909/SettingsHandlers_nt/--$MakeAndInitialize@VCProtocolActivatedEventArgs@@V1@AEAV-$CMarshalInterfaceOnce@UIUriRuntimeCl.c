/*
 * XREFs of ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801AB150
 * Callers:
 *     _lambda_cd237982e2b981a0563a07b02bddb74d_::operator() @ 0x180071038 (_lambda_cd237982e2b981a0563a07b02bddb74d_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CProtocolActivatedEventArgs@@QEAA@XZ @ 0x1801ABA24 (--0CProtocolActivatedEventArgs@@QEAA@XZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801AC810 (-AddRef@CProtocolActivatedEventArgs@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801AD88C (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x180223DCC (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIUriRunti.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
        CProtocolActivatedEventArgs **a1,
        CMarshaledInterface *a2)
{
  CProtocolActivatedEventArgs *v4; // rax
  int v5; // ebx
  CProtocolActivatedEventArgs *v6; // rdi
  CProtocolActivatedEventArgs *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CProtocolActivatedEventArgs *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CProtocolActivatedEventArgs::CProtocolActivatedEventArgs(v4);
    v8 = v6;
    v9 = 0LL;
    v5 = CProtocolActivatedEventArgs::RuntimeClassInitialize(v6, a2);
    if ( v5 >= 0 )
    {
      if ( v6 )
        CProtocolActivatedEventArgs::AddRef(v6);
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
