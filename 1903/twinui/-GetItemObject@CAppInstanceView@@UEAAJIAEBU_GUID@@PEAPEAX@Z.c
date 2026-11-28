/*
 * XREFs of ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180316F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310EA4 (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803174DC (-GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x180319518 (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::GetItemObject(
        CAppInstanceView *this,
        unsigned int item,
        const _GUID *riid,
        void **ppv)
{
  int SelectedItems; // ebx
  __int64 v7; // rax
  CAppInstanceView *v8; // rsi
  Microsoft::WRL::ComPtr<IShellItemArray> shellItemArray; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<ITouchViewController> touchViewController; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  Microsoft::WRL::ComPtr<IObjectCollection> itemsSelected; // [rsp+78h] [rbp+20h] BYREF

  v12 = -2LL;
  *ppv = 0LL;
  SelectedItems = -2147467263;
  touchViewController.ptr_ = 0LL;
  if ( item == 1 )
  {
    v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v7 )
    {
      v8 = (CAppInstanceView *)((char *)this - 40);
      if ( CAppInstanceView::IsWinRTPickerUsingCFD((CAppInstanceView *)((char *)this - 40)) )
      {
        itemsSelected.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsSelected);
        SelectedItems = CAppInstanceView::GetSelectedItems(v8, &itemsSelected.ptr_);
        if ( SelectedItems >= 0 )
        {
          shellItemArray.ptr_ = 0LL;
          SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
                            &itemsSelected,
                            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItemArray> >)&shellItemArray);
          if ( SelectedItems >= 0 )
            SelectedItems = shellItemArray.ptr_->BindToHandler(shellItemArray.ptr_, 0LL, &BHID_DataObject, riid, ppv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItemArray);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemsSelected);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchViewController);
  return (unsigned int)SelectedItems;
}
