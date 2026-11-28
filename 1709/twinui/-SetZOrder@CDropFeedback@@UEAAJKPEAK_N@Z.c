/*
 * XREFs of ?SetZOrder@CDropFeedback@@UEAAJKPEAK_N@Z @ 0x180455400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z @ 0x18045583C (-_FindItem@CDropFeedback@@AEAAJKPEAPEAUIDropFeedbackItem@@@Z.c)
 */

__int64 __fastcall CDropFeedback::SetZOrder(
        CDropFeedback *this,
        unsigned int dwId,
        unsigned int *pdwIdReference,
        bool fInsertAbove)
{
  int Item; // ebx
  _BOOL8 v9; // r8
  IDropFeedbackItem *ptr; // rdx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItemReference; // [rsp+50h] [rbp+8h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  Item = CDropFeedback::_FindItem((CDropFeedback *)((char *)this - 24), dwId, &spItem.ptr_);
  if ( Item >= 0 )
  {
    ptr = 0LL;
    spItemReference.ptr_ = 0LL;
    if ( pdwIdReference )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemReference);
      v11 = CDropFeedback::_FindItem((CDropFeedback *)((char *)this - 24), *pdwIdReference, &spItemReference.ptr_);
      ptr = spItemReference.ptr_;
      Item = v11;
    }
    if ( Item >= 0 )
    {
      LOBYTE(v9) = fInsertAbove;
      Item = spItem.ptr_->SetZOrder(spItem.ptr_, ptr, v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemReference);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)Item;
}
