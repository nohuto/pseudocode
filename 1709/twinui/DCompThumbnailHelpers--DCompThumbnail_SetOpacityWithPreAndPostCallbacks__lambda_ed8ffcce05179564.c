/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x18045C09C
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D700 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x18045C25C (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce051.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
        IDCompThumbnail *pThumbnail,
        long double value,
        DCompThumbnailAnimation animation,
        CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30> *preHandler,
        Microsoft::WRL::ComPtr<ITaskService> *postHandler,
        IDCompBatchAnimationCallback *pBatchCallback)
{
  CDropFeedbackItem *v6; // rdi
  HRESULT (__fastcall *v9)(IDCompThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // r9
  unsigned int v10; // ebx
  CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30> v12; // [rsp+40h] [rbp-28h] BYREF

  v6 = (CDropFeedbackItem *)postHandler;
  v12 = *preHandler;
  postHandler = (Microsoft::WRL::ComPtr<ITaskService> *)postHandler->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&postHandler);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
          pThumbnail,
          value,
          animation,
          v9,
          &v12,
          (CDropFeedbackItem::_Update::__l25::<lambda_d7ed0ff1ab0fb52f1367a70480edc44d>)&postHandler,
          pBatchCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)v6);
  return v10;
}
