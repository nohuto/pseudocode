/*
 * XREFs of ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z @ 0x1800CEEC0
 * Callers:
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Unregister @ 0x1800BB350 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Unregister.c)
 *     ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z @ 0x1800CF7D0 (-UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18003F27C (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ObservableObjectArray::UnregisterBeginEndListener(
        ObservableObjectArray *this,
        unsigned int dwCookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister(&this->_beginEndEventListeners, dwCookie);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x29u, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v2);
  return v3;
}
