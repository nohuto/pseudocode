/*
 * XREFs of ?UpdateDropFeedback@JointResize@@AEAAJUtagRECT@@@Z @ 0x1802AAC54
 * Callers:
 *     _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802A9710 (_lambda_a32dbabbfc6b0364fbf3531478a147ca_--operator().c)
 *     ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z @ 0x1802AA650 (-OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18045665C (-CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall JointResize::UpdateDropFeedback(JointResize *this, const tagRECT *currentRect)
{
  const _GUID *v4; // rcx
  HRESULT Instance; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  bool v8; // zf
  int right; // ecx
  __int64 ptr_low; // rdx
  Microsoft::WRL::ComPtr<IDropFeedbackArray> dropFeedbackArray; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rect; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  if ( !this->m_hideTimer.ptr_ )
  {
    dropFeedbackArray.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
    Instance = CDropFeedbackList_CreateInstance(v4, (void **)&dropFeedbackArray.ptr_);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v7 = 621;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
        Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
      return v6;
    }
    v8 = this->m_part == 11;
    rect = (tagRECT)this->m_secondaryViewRect;
    if ( v8 )
    {
      right = currentRect->right;
      if ( this->m_secondaryViewRect.left > right )
        right = this->m_secondaryViewRect.left;
      rect.left = right;
    }
    else
    {
      right = rect.left;
    }
    ptr_low = LODWORD(this->m_secondaryView.ptr_);
    rect.right = right + this->m_secondaryViewRect.right - this->m_secondaryViewRect.left;
    dropFeedbackArray.ptr_->Slide(
      dropFeedbackArray.ptr_,
      ptr_low,
      DFT_APP,
      &rect,
      DFF_HIDEGUTTERS|DFF_CONTINUE_ANIMATION);
    Instance = this->m_dropFeedback.ptr_->UpdateDropFeedback(this->m_dropFeedback.ptr_, dropFeedbackArray.ptr_, 0LL);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v7 = 633;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dropFeedbackArray);
  }
  return 0LL;
}
