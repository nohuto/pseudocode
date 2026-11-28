/*
 * XREFs of ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___ @ 0x180302700
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x1803039FC (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x1800D9454 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239__&___ptr64_void_____ptr64_&___ptr64_ @ 0x180302A34 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a612423.c)
 */

__int64 __fastcall ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_10e388c4899d955c4477ca02a6124239___(
        CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> callback,
        CVirtualDesktopItemElement::RuntimeClassInitialize::__l2::<lambda_10e388c4899d955c4477ca02a6124239> *a2)
{
  IMalloc **ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64; // rax
  IMalloc *v5; // r8
  HRESULT v6; // ebx
  ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *pvListenerID; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_10e388c4899d955c4477ca02a6124239> > > v11; // [rsp+48h] [rbp+20h] BYREF

  pvListenerID = 0LL;
  ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64 = (IMalloc **)Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64_(&v11, a2, &pvListenerID);
  v5 = *ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64;
  *ObservablePropertyCallback__lambda_10e388c4899d955c4477ca02a6124239_____lambda_10e388c4899d955c4477ca02a6124239______ptr64_void_____ptr64_____ptr64 = 0LL;
  pvListenerID = v5;
  v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
         (CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback> > > *)&callback.spWeakRefThis.ptr_[1],
         (Microsoft::WRL::ComPtr<IObservablePropertyCallback> *)&pvListenerID,
         v5);
  if ( pvListenerID )
    (*(void (__fastcall **)(void *))(*(_QWORD *)pvListenerID + 16LL))(pvListenerID);
  ptr = v11.ptr_;
  if ( v11.ptr_ )
  {
    v11.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x4Cu, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)a2);
  return (unsigned int)v6;
}
