/*
 * XREFs of _lambda_30b64f0969689edfd9fb5a31c26797d5_::operator() @ 0x1802C8D28
 * Callers:
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802C9D28 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEventInvocationContext@details@wil@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIEve_ea_1801D2B30.c)
 *     ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1802C5D14 (--$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_30b64f0969689edfd9fb5a31c26797d5_::operator()(_QWORD **a1)
{
  unsigned int v2; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> args; // [rsp+50h] [rbp+18h] BYREF

  v5 = 1;
  Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
    &args,
    (Windows::Internal::Shell::Chaining::ChainLinkEventType *)&v5);
  if ( args.ptr_ )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, Windows::Internal::Shell::Chaining::ChainLinkEventArgs *))(*(_QWORD *)**a1 + 80LL))(
      **a1,
      a1[1],
      args.ptr_);
    v2 = 0;
  }
  else
  {
    v2 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x1B1u, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", -2147024882);
  }
  if ( args.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,wil::details::IEventInvocationContext,Microsoft::WRL::FtmBase> *)args.ptr_);
  return v2;
}
