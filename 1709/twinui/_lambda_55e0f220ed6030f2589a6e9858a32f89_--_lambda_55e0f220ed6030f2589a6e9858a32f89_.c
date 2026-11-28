/*
 * XREFs of _lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_ @ 0x1803068E0
 * Callers:
 *     Microsoft::WRL::Details::Make_CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89_____lambda_55e0f220ed6030f2589a6e9858a32f89__&___ptr64_ @ 0x18030684C (Microsoft--WRL--Details--Make_CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32.c)
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180307120 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_(
        const MultitaskingViewAnimationCoordinatorBase::BeginAnimation::__l2::<lambda_55e0f220ed6030f2589a6e9858a32f89> *__that,
        __int64 a2)
{
  __that->thisRefHolder.ptr_ = *(IUnknown **)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&__that->thisRefHolder);
  __that->__this = *(MultitaskingViewAnimationCoordinatorBase *const *)(a2 + 8);
}
