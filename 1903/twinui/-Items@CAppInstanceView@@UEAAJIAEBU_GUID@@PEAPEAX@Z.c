/*
 * XREFs of ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803195B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310EA4 (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803174DC (-GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::Items(CAppInstanceView *this, char what, const _GUID *riid, void **ppv)
{
  int SelectedItems; // ebx
  Microsoft::WRL::ComPtr<ITouchViewController> spTouchViewController; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]
  Microsoft::WRL::ComPtr<IObjectCollection> itemsSelected; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArray; // [rsp+78h] [rbp+48h] BYREF

  v11 = -2LL;
  *ppv = 0LL;
  SelectedItems = -2147023728;
  spTouchViewController.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTouchViewController);
  if ( IUnknown_QueryService(
         this[-1]._spBridge.ptr_,
         (const GUID *const)&SID_TouchViewController,
         &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
         (void **)&spTouchViewController.ptr_) < 0
    && (what & 1) != 0 )
  {
    itemsSelected.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsSelected);
    SelectedItems = CAppInstanceView::GetSelectedItems((CAppInstanceView *)((char *)this - 152), &itemsSelected.ptr_);
    if ( SelectedItems >= 0 )
    {
      shellItemArray.ptr_ = 0LL;
      SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
                        &itemsSelected,
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItemArray> >)&shellItemArray);
      if ( SelectedItems >= 0 )
        SelectedItems = shellItemArray.ptr_->QueryInterface(shellItemArray.ptr_, riid, ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemArray);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsSelected);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTouchViewController);
  return (unsigned int)SelectedItems;
}
