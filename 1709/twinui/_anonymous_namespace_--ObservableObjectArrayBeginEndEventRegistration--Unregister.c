/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister @ 0x1800BB350
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister_0 @ 0x1800BADE8 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BADE8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800CEEC0 (-UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister(__int64 a1)
{
  ObservableObjectArray *v2; // rcx
  __int64 v3; // rdx
  HRESULT (__fastcall *UnregisterBeginEndListener)(IObservableObjectArray *, unsigned int); // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = *(ObservableObjectArray **)(a1 + 32);
  if ( v2 )
  {
    v3 = *(unsigned int *)(a1 + 24);
    UnregisterBeginEndListener = v2->UnregisterBeginEndListener;
    if ( (char *)UnregisterBeginEndListener == (char *)ObservableObjectArray::UnregisterBeginEndListener )
      ObservableObjectArray::UnregisterBeginEndListener(v2, v3);
    else
      UnregisterBeginEndListener(v2, v3);
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObservableObjectArray> *)(a1 + 32));
    *(_DWORD *)(a1 + 24) = 0;
  }
}
