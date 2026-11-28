/*
 * XREFs of ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802ACDF8
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AE68C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CMouseGestureProvider@@QEAA@XZ @ 0x1802B2050 (--0CMouseGestureProvider@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CMouseGestureProvider> *__fastcall Microsoft::WRL::Details::Make<CMouseGestureProvider,>(
        Microsoft::WRL::ComPtr<CMouseGestureProvider> *result)
{
  CMouseGestureProvider *v2; // rax
  CMouseGestureProvider *v3; // rax
  CMouseGestureProvider *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CMouseGestureProvider *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    CMouseGestureProvider::CMouseGestureProvider(v2);
    v4 = v3;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
