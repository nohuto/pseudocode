/*
 * XREFs of ?RegisterThumbnail@CDropFeedbackItem@@UEAAJPEAUIUnknown@@0PEAUHWND__@@PEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18045CF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5FA8 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedbackItem::RegisterThumbnail(
        CDropFeedbackItem *this,
        IUnknown *punkThumbnailFactory,
        IUnknown *punkVisualParent,
        HWND__ *hwndParent,
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *p_spThumbnailFactory; // r14
  int v9; // ebx
  DROP_FEEDBACK_TYPE dfType; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  ISwitchThumbnailFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spThumbnail; // r14
  __int64 v15; // rdx
  unsigned int Color; // esi
  ISwitchThumbnailFactory *v17; // rbx
  __int64 v18; // rdx
  HWND__ *WindowForView; // rsi
  ISwitchThumbnailFactory *v20; // rbx
  __int64 v22; // [rsp+80h] [rbp+28h]

  p_spThumbnailFactory = &this->_spThumbnailFactory;
  this->_layoutEnv = *pLayoutEnv;
  this->_hwndParent = hwndParent;
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(&this->_spThumbnailFactory);
  v9 = punkThumbnailFactory->QueryInterface(
         punkThumbnailFactory,
         &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665,
         (void **)&p_spThumbnailFactory->ptr_);
  if ( v9 >= 0 )
  {
    if ( punkVisualParent )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spVisualParent);
      v9 = punkVisualParent->QueryInterface(
             punkVisualParent,
             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
             (void **)&this->_spVisualParent.ptr_);
    }
    if ( v9 >= 0 )
    {
      dfType = this->_dfType;
      if ( dfType )
      {
        v11 = dfType - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              ptr = p_spThumbnailFactory->ptr_;
              p_spThumbnail = &this->_spThumbnail;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
              v9 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateSolidColorThumbnail)(
                     ptr,
                     this->_spVisualParent.ptr_,
                     0LL,
                     0x100000001LL,
                     &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                     &this->_spThumbnail);
              if ( v9 >= 0 )
              {
                p_spThumbnail->ptr_->SetBorder(p_spThumbnail->ptr_, Telemetry);
                ((void (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))p_spThumbnail->ptr_->SetOpacity)(
                  p_spThumbnail->ptr_,
                  v15,
                  0LL,
                  0LL);
              }
            }
            else
            {
              return (unsigned int)-2147467259;
            }
          }
          else
          {
            Color = CImmersiveColor::GetColor(0x493u);
            v17 = p_spThumbnailFactory->ptr_;
            LODWORD(v22) = this->_rcsThumbnail.right - this->_rcsThumbnail.left;
            HIDWORD(v22) = this->_rcsThumbnail.bottom - this->_rcsThumbnail.top;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
            v9 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v17->CreateSolidColorThumbnail)(
                   v17,
                   this->_spVisualParent.ptr_,
                   Color,
                   v22,
                   &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                   &this->_spThumbnail);
            if ( v9 >= 0 )
              return ((unsigned int (__fastcall *)(IDCompThumbnail *, __int64, _QWORD, _QWORD))this->_spThumbnail.ptr_->SetOpacity)(
                       this->_spThumbnail.ptr_,
                       v18,
                       0LL,
                       0LL);
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        v9 = -2147467259;
        WindowForView = ApplicationViewHelpers::GetWindowForView(this->_spView.ptr_);
        if ( WindowForView )
        {
          v20 = p_spThumbnailFactory->ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spThumbnail);
          v9 = v20->CreateThumbnail(
                 v20,
                 this->_spVisualParent.ptr_,
                 WindowForView,
                 0,
                 0LL,
                 0LL,
                 &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                 (void **)&this->_spThumbnail.ptr_);
          if ( v9 >= 0 && this->_fHighContrast )
            this->_spThumbnail.ptr_->SetBorder(this->_spThumbnail.ptr_, Telemetry);
        }
      }
    }
  }
  return (unsigned int)v9;
}
