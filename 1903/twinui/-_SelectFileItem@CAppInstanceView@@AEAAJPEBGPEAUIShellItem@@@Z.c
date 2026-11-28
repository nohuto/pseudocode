/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18031F4D8
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18031F0A0 (-_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x18029D3A0 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x18030CAB4 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1803177A0 (-GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows.c)
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x18031EA30 (-_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        const wchar_t *pszItemId,
        ISplashScreen *pItem)
{
  int Service; // esi
  Microsoft::WRL::ComPtr<ISplashScreen> *v7; // rax
  Microsoft::WRL::ComPtr<ISplashScreen> *v8; // rdi
  CAppInstanceView::PickerItemSelected *v9; // r8
  unsigned __int64 celem; // rdx
  CAppInstanceView::PickerItemSelected *v11; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisual> *p_item; // rbx
  Microsoft::WRL::ComPtr<IFilePickerInternal> filePicker; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> spPickerInternal; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  Microsoft::WRL::ComPtr<ISplashScreen> *type; // [rsp+88h] [rbp+48h] BYREF

  v16 = -2LL;
  Service = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, pszItemId, 0LL) )
  {
    if ( (Service = CAppInstanceView::GetSelectionMode(
                      (CAppInstanceView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppInstanceViewPriv,IFileDialogResultHandler>,
                      (Windows::Storage::Pickers::Provider::FileSelectionMode *)&type),
          Service >= 0)
      && (_DWORD)type == 1
      || !(_DWORD)type && !this->_itemIdsSelected._celem )
    {
      v7 = (Microsoft::WRL::ComPtr<ISplashScreen> *)operator new(0x20uLL, &std::nothrow);
      v8 = v7;
      type = v7;
      if ( v7 )
      {
        v7->ptr_ = 0LL;
        v7[1].ptr_ = 0LL;
        v7[2].ptr_ = 0LL;
        v7[3].ptr_ = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      if ( v8 )
      {
        Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(v8 + 3, pItem);
        Service = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v8,
                    pszItemId,
                    0xFFFFFFFFFFFFFFFFuLL);
        if ( Service >= 0 )
        {
          Service = 0;
          celem = this->_itemIdsSelected._celem;
          if ( celem != this->_itemIdsSelected._celemCapacity
            || (Service = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                            &this->_itemIdsSelected,
                            celem + 1,
                            v9),
                Service >= 0) )
          {
            v11 = &this->_itemIdsSelected._parray[this->_itemIdsSelected._celem++];
            if ( v11 )
            {
              v11->itemId._pszStringData = 0LL;
              v11->itemId._cchStringData = 0LL;
              v11->itemId._cchStringDataCapacity = 0LL;
              p_item = (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&v11->item;
              v11->item.ptr_ = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v11->itemId,
                (const wchar_t *)v8->ptr_,
                0xFFFFFFFFFFFFFFFFuLL);
              Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
                p_item,
                (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&v8[3]);
            }
          }
          if ( Service >= 0 )
          {
            v8 = 0LL;
            spPickerInternal.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerInternal);
            Service = IUnknown_QueryService(
                        this->_spunkSite.ptr_,
                        &IID_IPickerInternal,
                        &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                        (void **)&spPickerInternal.ptr_);
            if ( Service >= 0 )
            {
              Service = spPickerInternal.ptr_->get_PickerType(spPickerInternal.ptr_, (PICKER_TYPE *)&type);
              if ( (_DWORD)type == 1 )
              {
                filePicker.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filePicker);
                Service = IUnknown_QueryService(
                            this->_spunkSite.ptr_,
                            &IID_IFilePickerInternal,
                            &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                            (void **)&filePicker.ptr_);
                if ( Service >= 0 )
                  Service = filePicker.ptr_->SetSaveResult(filePicker.ptr_, (IShellItem *)pItem);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filePicker);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPickerInternal);
          }
        }
        if ( v8 )
          CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
            (CAppInstanceView::PickerItemSelected *)v8,
            1);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)Service;
}
