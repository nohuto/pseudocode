/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___ @ 0x18045C1B0
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___ @ 0x18045C130 (DCompThumbnailHelpers--DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180104360 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___ @ 0x18045BE44 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53.c)
 *     _lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_ @ 0x18045C418 (_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_--_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_____ptr64__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___(
        IObservableObjectArrayChanged *pThumbnail,
        IObservableObjectArray *value,
        unsigned int animation,
        HRESULT (__fastcall *preHandler)(IDCompThumbnail *this, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *),
        CDropFeedbackItem::_Update::__l27::<lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb> *postHandler,
        Microsoft::WRL::ComPtr<ITaskService> *pBatchCallback,
        IDCompBatchAnimationCallback *a7)
{
  IDCompBatchAnimationCallback *v10; // rax
  int AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb; // ebx
  int v12; // eax
  CDropFeedbackItem::_Update::__l27::<lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb> v14; // [rsp+20h] [rbp-28h] BYREF
  CDropFeedbackItem::_Update::__l27::<lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb> __that; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> spCallback; // [rsp+68h] [rbp+20h] BYREF

  spCallback.ptr_ = 0LL;
  v14 = *postHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_::_lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_(&__that);
  AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___(&v14, v10, a7, &spCallback.ptr_);
  if ( AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb >= 0 )
  {
     IVirtualDesktopNotification::`vcall'{24,{flat}}(pThumbnail, value, (IObservableItem *)animation);
    AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb = v12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(pBatchCallback);
  return (unsigned int)AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb;
}
