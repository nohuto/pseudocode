/*
 * XREFs of ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___ @ 0x1802F2880
 * Callers:
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x1802F3218 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7E1C (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ??$_Add@$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@PEA_K@Z @ 0x1800D9454 (--$_Add@$$QEAV-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb__&___ptr64_void_____ptr64_&___ptr64_ @ 0x1802F2948 (Microsoft--WRL--Details--Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58b.c)
 *     ?_HasListenerID@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@AEAA_NPEAX@Z @ 0x1802F31C4 (-_HasListenerID@-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 */

__int64 __fastcall ObservableProperty_Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::AddListener__lambda_f388ba99653cfb86d5d2a92c071f58bb___(
        ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *callback,
        SwitchItemFilteredCollection::_RegisterItemForTitleChanges::__l4::<lambda_f388ba99653cfb86d5d2a92c071f58bb> *pvListenerID,
        IObservablePropertyCallback *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > > *ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64; // rax
  IObservablePropertyCallback *ptr; // rcx
  IMalloc *v9; // r8
  ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > *v10; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObservablePropertyCallback> t; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ObservablePropertyCallback<<lambda_f388ba99653cfb86d5d2a92c071f58bb> > > result; // [rsp+48h] [rbp+20h] BYREF

  t.ptr_ = a3;
  if ( a3
    && ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_HasListenerID(
         callback,
         a3) )
  {
    v5 = -2147024809;
    v6 = 75;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v5);
    goto LABEL_11;
  }
  ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64 = Microsoft::WRL::Details::Make_ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64_(&result, pvListenerID, (void **)&t.ptr_);
  ptr = ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64->ptr_;
  ObservablePropertyCallback__lambda_f388ba99653cfb86d5d2a92c071f58bb_____lambda_f388ba99653cfb86d5d2a92c071f58bb______ptr64_void_____ptr64_____ptr64->ptr_ = 0LL;
  t.ptr_ = ptr;
  v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_Add<Microsoft::WRL::ComPtr<IObservablePropertyCallback> &&>(
         &callback->_rgCallbacks,
         &t,
         v9);
  if ( t.ptr_ )
    t.ptr_->Release(t.ptr_);
  v10 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    v10->Release(v10);
  }
  if ( v5 < 0 )
  {
    v6 = 76;
    goto LABEL_10;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease((Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *)pvListenerID);
  return (unsigned int)v5;
}
