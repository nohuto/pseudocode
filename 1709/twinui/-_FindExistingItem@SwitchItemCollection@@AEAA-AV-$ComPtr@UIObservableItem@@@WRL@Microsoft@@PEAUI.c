/*
 * XREFs of ?_FindExistingItem@SwitchItemCollection@@AEAA?AV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@PEAUIApplicationView@@@Z @ 0x1802F2060
 * Callers:
 *     ?GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1F20 (-GetItemForView@SwitchItemCollection@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F215C (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1802F21D0 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F2274 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IObservableItem> *__fastcall SwitchItemCollection::_FindExistingItem(
        SwitchItemCollection *this,
        Microsoft::WRL::ComPtr<IObservableItem> *result,
        IApplicationView *pView)
{
  int v3; // esi
  Microsoft::WRL::ComPtr<IObservableItem> *parray; // rbx
  Microsoft::WRL::ComPtr<IObservableItem> *v7; // r15
  bool v8; // r14
  ICallingProcessInfo *ptr; // rbx
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItemInternal; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+58h] [rbp+38h] BYREF

  v3 = 0;
  LODWORD(spSwitchItemInternal.ptr_) = 0;
  result->ptr_ = 0LL;
  parray = this->_rgItems._parray;
  v7 = &parray[this->_rgItems._celem];
  while ( parray != v7 )
  {
    spSwitchItemInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    v8 = 0;
    if ( ((__int64 (__fastcall *)(IObservableItem *, GUID *, Microsoft::WRL::ComPtr<ISwitchItemInternal> *))parray->ptr_->QueryInterface)(
           parray->ptr_,
           &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
           &spSwitchItemInternal) >= 0 )
    {
      v3 |= 1u;
      if ( spSwitchItemInternal.ptr_->GetApplicationView(spSwitchItemInternal.ptr_, &v12)->ptr_ == pView )
        v8 = 1;
    }
    if ( (v3 & 1) != 0 )
    {
      v3 &= ~1u;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    }
    if ( v8 )
    {
      ptr = (ICallingProcessInfo *)parray->ptr_;
      if ( (ICallingProcessInfo *)result->ptr_ != ptr )
      {
        v12.ptr_ = ptr;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v12);
        v12.ptr_ = (ICallingProcessInfo *)result->ptr_;
        result->ptr_ = (IObservableItem *)ptr;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
      return result;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    ++parray;
  }
  return result;
}
