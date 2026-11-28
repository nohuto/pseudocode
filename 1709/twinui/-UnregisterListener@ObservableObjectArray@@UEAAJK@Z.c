/*
 * XREFs of ?UnregisterListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800CE7A0
 * Callers:
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Unregister @ 0x1800BB530 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Unregister.c)
 *     ?UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800CF7F0 (-UnregisterListener@SwitchItemFilteredCollection@@UEAAJK@Z.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18003F27C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ObservableObjectArray::UnregisterListener(ObservableObjectArray *this, unsigned int dwCookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister(&this->_eventListeners, dwCookie);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1Du, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v2);
  return v3;
}
