/*
 * XREFs of ??$Make@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@W4ChainLinkEventType@2345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@12@$$QEAW4ChainLinkEventType@Chaining@Shell@Internal@Windows@@@Z @ 0x1802C5D14
 * Callers:
 *     _lambda_30b64f0969689edfd9fb5a31c26797d5_::operator() @ 0x1802C8D28 (_lambda_30b64f0969689edfd9fb5a31c26797d5_--operator().c)
 *     ?ClearNextIfMatch@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802CA234 (-ClearNextIfMatch@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUICh.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ChainLinkEventArgs@Chaining@Shell@Internal@Windows@@QEAA@W4ChainLinkEventType@1234@@Z @ 0x1802C7958 (--0ChainLinkEventArgs@Chaining@Shell@Internal@Windows@@QEAA@W4ChainLinkEventType@1234@@Z.c)
 *     ?Attach@?$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@Z @ 0x1802C9EF4 (-Attach@-$ComPtr@VChainLinkEventArgs@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVC.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::Shell::Chaining::ChainLinkEventArgs,enum Windows::Internal::Shell::Chaining::ChainLinkEventType>(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs> *result,
        Windows::Internal::Shell::Chaining::ChainLinkEventType *<args_0>)
{
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v4; // rax
  Windows::Internal::Shell::Chaining::ChainLinkEventArgs *v5; // rax

  result->ptr_ = 0LL;
  v4 = (Windows::Internal::Shell::Chaining::ChainLinkEventArgs *)operator new(0x48uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::Shell::Chaining::ChainLinkEventArgs::ChainLinkEventArgs(v4, *<args_0>);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLinkEventArgs>::Attach(result, v5);
  }
  return result;
}
