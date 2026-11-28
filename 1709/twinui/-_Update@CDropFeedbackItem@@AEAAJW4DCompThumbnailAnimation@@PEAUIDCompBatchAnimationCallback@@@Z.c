/*
 * XREFs of ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D700
 * Callers:
 *     ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x18045D460 (-Show@CDropFeedbackItem@@UEAAXXZ.c)
 *     ?Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z @ 0x18045D4C0 (-Update@CDropFeedbackItem@@UEAAJPEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_56efceb929603a68680b7e7e2fb7301f___ @ 0x18045BF0C (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564_ea_18045BF0C.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x18045C09C (DCompThumbnailHelpers--DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___ @ 0x18045C130 (DCompThumbnailHelpers--DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df3.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z @ 0x18045DD60 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z.c)
 *     McTemplateU0ddz @ 0x18045DF94 (McTemplateU0ddz.c)
 *     McTemplateU0qdddd @ 0x18045E010 (McTemplateU0qdddd.c)
 */

__int64 __fastcall CDropFeedbackItem::_Update(
        CDropFeedbackItem *this,
        DCompThumbnailAnimation animationType,
        IDCompBatchAnimationCallback *pCallback)
{
  DROP_FEEDBACK_TYPE dfType; // ecx
  unsigned int v7; // r14d
  __int32 v8; // ecx
  __int32 v9; // ecx
  HWND__ *hwndParent; // rdx
  IDCompThumbnail *v11; // rcx
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  __int64 v13; // rdx
  unsigned int v14; // eax
  HWND__ *v15; // rdx
  const _EVENT_DESCRIPTOR *v16; // rdx
  _MCGEN_TRACE_CONTEXT *v17; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *p_spThis; // rcx
  int top; // ecx
  Geometry::CRect rcsThumbnail; // xmm0
  int v21; // eax
  int v22; // r10d
  int v23; // ecx
  int v24; // r9d
  int v25; // eax
  __int64 v26; // rdx
  int v27; // r12d
  IDCompThumbnail *ptr; // rcx
  _MCGEN_TRACE_CONTEXT *v29; // rcx
  const wchar_t *_Arg3; // [rsp+20h] [rbp-59h]
  bool fForceCvi; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<CDropFeedbackItem> spThis; // [rsp+48h] [rbp-31h] BYREF
  CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30> v34; // [rsp+50h] [rbp-29h] BYREF
  CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30> fnPreAnimationCallback; // [rsp+60h] [rbp-19h] BYREF
  Geometry::CRect rccDestination; // [rsp+70h] [rbp-9h] BYREF
  Geometry::CRect rccClip; // [rsp+80h] [rbp+7h] BYREF

  dfType = this->_dfType;
  v7 = 0;
  if ( dfType == DFT_APP )
  {
    fForceCvi = 0;
    fnPreAnimationCallback.fForceCvi = &fForceCvi;
    fnPreAnimationCallback.__this = this;
    if ( animationType == 6 )
    {
      *(_QWORD *)&rccClip.left = 0LL;
      spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rccClip);
      *(_QWORD *)&rccDestination.left = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rccDestination);
      if ( (int)DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_56efceb929603a68680b7e7e2fb7301f___(
                  (const CDropFeedbackItem::_Update::__l19::<lambda_56efceb929603a68680b7e7e2fb7301f> *)&fnPreAnimationCallback,
                  (CDropFeedbackItem::_Update::__l19::<lambda_56efceb929603a68680b7e7e2fb7301f>)&rccDestination,
                  pCallback,
                  (IUIAnimationStoryboardEventHandler2 **)&rccClip) >= 0 )
        this->_spThumbnail.ptr_->Start2DAnimation(
          this->_spThumbnail.ptr_,
          (DCompThumbnailAnimation)6LL,
          *(IUIAnimationStoryboardEventHandler2 **)&rccClip.left);
      p_spThis = (Microsoft::WRL::ComPtr<ITaskService> *)&spThis;
    }
    else
    {
      if ( (this->_dfFlags & 0x80000) == 0 )
      {
        top = this->_rcsThumbnail.top;
        rcsThumbnail = this->_rcsThumbnail;
        v21 = (this->_rcsThumbnail.right - this->_rcsThumbnail.left) / 2;
        rccDestination = 0LL;
        v22 = top + (this->_rcsThumbnail.bottom - top) / 2;
        v23 = this->_rcsThumbnailPrev.top;
        v24 = this->_rcsThumbnailPrev.left
            + (this->_rcsThumbnailPrev.right - this->_rcsThumbnailPrev.left) / 2
            - (this->_rcsThumbnail.left
             + v21);
        v25 = (this->_rcsThumbnailPrev.bottom - v23) / 2;
        this->_rcsThumbnailPrev = rcsThumbnail;
        fForceCvi = v24 * v24 + (v23 + v25 - v22) * (v23 + v25 - v22) < 10;
        CDropFeedbackItem::_ZoomRect(this, Chrome, &rccDestination);
        v26 = (unsigned int)(rccDestination.bottom - rccDestination.top);
        if ( this->_rcsThumbnail.right - this->_rcsThumbnail.left != rccDestination.right - rccDestination.left
          || (v27 = 0, this->_rcsThumbnail.bottom - this->_rcsThumbnail.top != (_DWORD)v26) )
        {
          v27 = 1;
        }
        ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))this->_spThumbnail.ptr_->SetOpacity)(
          this->_spThumbnail.ptr_,
          v26,
          (unsigned int)animationType,
          0LL);
        spThis.ptr_ = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
        v34 = fnPreAnimationCallback;
        fnPreAnimationCallback.__this = this;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&fnPreAnimationCallback);
        ptr = this->_spThumbnail.ptr_;
        LODWORD(fnPreAnimationCallback.fForceCvi) = v27;
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___(
          ptr,
          &rccDestination,
          animationType,
          &v34,
          (Microsoft::WRL::ComPtr<ITaskService> *)&fnPreAnimationCallback,
          pCallback);
        *(_QWORD *)&rccClip.left = 0LL;
        *(_QWORD *)&rccClip.right = 0LL;
        CDropFeedbackItem::_ZoomRect(this, Thumbnail, &rccClip);
        this->_spThumbnail.ptr_->SetClip(this->_spThumbnail.ptr_, &rccClip, animationType, 0LL);
        this->_fAutoGutterRectsDirty = 1;
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0qdddd(
            v29,
            &DropFeedbackItem_Update_Info,
            this->_dwID,
            rccDestination.left,
            rccDestination.top,
            rccDestination.right,
            rccDestination.bottom);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
        return v7;
      }
      *(_QWORD *)&rccClip.left = 0LL;
      *(_QWORD *)&rccDestination.left = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&rccDestination);
      spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spThis);
      DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
        this->_spThumbnail.ptr_,
        this->_fOpacity,
        animationType,
        &fnPreAnimationCallback,
        (Microsoft::WRL::ComPtr<ITaskService> *)&spThis,
        pCallback);
      p_spThis = (Microsoft::WRL::ComPtr<ITaskService> *)&rccDestination;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spThis);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rccClip);
    return v7;
  }
  v8 = dfType - 1;
  if ( !v8 )
    goto LABEL_10;
  v9 = v8 - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      hwndParent = this->_hwndParent;
      fnPreAnimationCallback = (CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30>)this->_rcsItem;
      MapWindowPoints(0LL, hwndParent, (LPPOINT)&fnPreAnimationCallback, 2u);
      v11 = this->_spThumbnail.ptr_;
      SetRect = v11->SetRect;
      if ( (this->_dfFlags & 0x80000) == 0 )
      {
        v14 = SetRect(v11, (const tagRECT *)&fnPreAnimationCallback, animationType, 0LL);
        goto LABEL_9;
      }
      v7 = SetRect(v11, (const tagRECT *)&fnPreAnimationCallback, None, 0LL);
      if ( (v7 & 0x80000000) == 0 )
      {
        v14 = ((__int64 (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))this->_spThumbnail.ptr_->SetOpacity)(
                this->_spThumbnail.ptr_,
                v13,
                (unsigned int)animationType,
                0LL);
LABEL_9:
        v7 = v14;
      }
LABEL_10:
      this->_fAutoGutterRectsDirty = 1;
    }
  }
  else
  {
    v15 = this->_hwndParent;
    fnPreAnimationCallback = (CDropFeedbackItem::_Update::__l15::<lambda_ed8ffcce05179564df35e7d067b53c30>)this->_rcsItem;
    MapWindowPoints(0LL, v15, (LPPOINT)&fnPreAnimationCallback, 2u);
    this->_spThumbnail.ptr_->SetRect(this->_spThumbnail.ptr_, (const tagRECT *)&fnPreAnimationCallback, None, 0LL);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0ddz(v17, v16, this->_rcsItem.left, this->_rcsItem.top, _Arg3);
  }
  return v7;
}
