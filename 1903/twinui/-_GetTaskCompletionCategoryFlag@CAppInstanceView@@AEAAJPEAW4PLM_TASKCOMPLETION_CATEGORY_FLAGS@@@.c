/*
 * XREFs of ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x18031E4B0
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18031D924 (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_GetTaskCompletionCategoryFlag(
        CAppInstanceView *this,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS *pptcf)
{
  HRESULT Service; // ebx
  PICKER_TYPE type; // [rsp+60h] [rbp+28h] BYREF
  CACHED_FILE_UPDATE_MODE mode; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spFilePickerInternal; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> spPickerInternal; // [rsp+78h] [rbp+40h] BYREF

  *pptcf = PT_TC_NONE;
  spPickerInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerInternal);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&spPickerInternal.ptr_);
  if ( Service >= 0 )
  {
    Service = spPickerInternal.ptr_->get_PickerType(spPickerInternal.ptr_, &type);
    if ( Service >= 0 )
    {
      if ( type )
      {
        if ( type == PICKER_TYPE_SAVE )
        {
          *pptcf = PT_TC_FILESAVEPICKER;
        }
        else if ( type == PICKER_TYPE_FILE_UPDATE )
        {
          spFilePickerInternal.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInternal);
          Service = IUnknown_QueryService(
                      this->_spunkSite.ptr_,
                      &IID_IFilePickerInternal,
                      &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      (void **)&spFilePickerInternal.ptr_);
          if ( Service >= 0 )
          {
            Service = spFilePickerInternal.ptr_->GetCachedFileUpdateMode(spFilePickerInternal.ptr_, &mode);
            if ( Service >= 0 )
            {
              if ( mode )
              {
                if ( mode == CACHED_FILE_UPDATE_MODE_REMOTE )
                  *pptcf = PT_TC_CACHEDFILEUPDATER_REMOTE;
                else
                  Service = -2147418113;
              }
              else
              {
                *pptcf = PT_TC_CACHEDFILEUPDATER_LOCAL;
              }
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFilePickerInternal);
        }
        else
        {
          Service = -2147418113;
        }
      }
      else
      {
        *pptcf = PT_TC_FILEOPENPICKER;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerInternal);
  return (unsigned int)Service;
}
