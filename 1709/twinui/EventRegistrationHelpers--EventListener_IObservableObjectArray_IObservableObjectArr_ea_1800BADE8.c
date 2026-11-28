/*
 * XREFs of EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0 @ 0x1800BADE8
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register @ 0x1800BAE3C (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BAE3C.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1800CF634 (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800D1A80 (--1CSwitchItemGrid@@UEAA@XZ.c)
 * Callees:
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister @ 0x1800BB350 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Unregister.c)
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister_0 @ 0x1800BB420 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Unregister_0.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1800F87F0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1800F87F0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0(
        __int64 a1)
{
  __int64 v1; // rcx
  void (*v2)(void); // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 56LL);
    if ( (char *)v2 == (char *)anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister_0 )
    {
      anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister_0();
    }
    else if ( (char *)v2 == (char *)anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister )
    {
      anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister();
    }
    else
    {
      v2();
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease();
  }
}
