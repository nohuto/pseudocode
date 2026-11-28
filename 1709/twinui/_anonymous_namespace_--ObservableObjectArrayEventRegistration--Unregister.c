/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister @ 0x1800BB530
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Unregister @ 0x1800BB00C (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArrayChanged__an.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800CE7A0 (-UnregisterListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister(__int64 a1)
{
  ObservableObjectArray *v2; // rcx
  __int64 v3; // rdx
  HRESULT (__fastcall *UnregisterListener)(IObservableObjectArray *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(ObservableObjectArray **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    UnregisterListener = v2->UnregisterListener;
    if ( (char *)UnregisterListener == (char *)ObservableObjectArray::UnregisterListener )
      ObservableObjectArray::UnregisterListener(v2, v3);
    else
      UnregisterListener(v2, v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObservableObjectArray> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
