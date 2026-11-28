/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::Run @ 0x18032F120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180132934 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??R?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@QEBAXPEAUIInspectable@@@Z @ 0x18032DFAC (--R-$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CMarshaledInterface *v2; // rcx
  void *v3; // rcx
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v5 = 0LL;
  v2 = (CMarshaledInterface *)(a1 + 40);
  if ( !*(_QWORD *)(v1 + 24) || (int)CMarshaledInterface::Unmarshal<IInspectable>(v2, &v5) >= 0 )
    CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>>::operator()(
      v1,
      (__int64)v5);
  v3 = *(void **)(v1 + 32);
  if ( v3 )
    SetEvent(v3);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
}
