/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayEventRegistration_A0x1d4753e2::ObservableObjectArrayEventRegistration_IObservableObjectArrayChanged_____ptr64_&___ptr64_ @ 0x18030FAA4
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_1 @ 0x180310E00 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_180310E00.c)
 * Callees:
 *     ??0?$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChanged@@@EventRegistrationHelpers@@QEAA@XZ @ 0x1800BCC4C (--0-$EventRegistration@UIObservableObjectArray@@UIObservableObjectArrayChanged@@@EventRegistrati.c)
 *     Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef @ 0x1800BCFB4 (Microsoft--WRL--ComPtr__anonymous_namespace_--ObservableObjectArrayEventRegistration_--InternalA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1800F87F0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1800F87F0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::ObservableObjectArrayEventRegistration_A0x1d4753e2::ObservableObjectArrayEventRegistration_IObservableObjectArrayChanged_____ptr64_____ptr64_(
        ObservableObjectArrayEventRegistration **result,
        IObservableObjectArrayChanged **<args_0>)
{
  unsigned int v2; // edi
  EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged> *v5; // rax
  ObservableObjectArrayEventRegistration *v6; // rbx
  Microsoft::WRL::ComPtr<ObservableObjectArrayEventRegistration> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *result = 0LL;
  v5 = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged> *)operator new(0x28uLL, &std::nothrow);
  v6 = (ObservableObjectArrayEventRegistration *)v5;
  if ( v5 )
  {
    EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged>::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged>(v5);
    object.ptr_ = v6;
    v6->__vftable = (EventRegistrationHelpers::EventRegistration<IObservableObjectArray,IObservableObjectArrayChanged>_vtbl *)ObservableObjectArrayEventRegistration::_vftable__1;
    v6->_pHandler = *<args_0>;
    Microsoft::WRL::ComPtr__anonymous_namespace_::ObservableObjectArrayEventRegistration_::InternalAddRef((__int64 *)&object);
    *result = v6;
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
