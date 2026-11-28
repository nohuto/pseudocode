/*
 * XREFs of ?RegisterListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1800CEE40
 * Callers:
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register @ 0x1800BB590 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register.c)
 *     ?RegisterListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1800CF800 (-RegisterListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18003F390 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ObservableObjectArray::RegisterListener(
        ObservableObjectArray *this,
        IObservableObjectArrayChanged *pListener,
        unsigned int *pdwCookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CGITRegistrationList::Register(&this->_eventListeners, pListener, pdwCookie);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x17u, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v3);
  return v4;
}
