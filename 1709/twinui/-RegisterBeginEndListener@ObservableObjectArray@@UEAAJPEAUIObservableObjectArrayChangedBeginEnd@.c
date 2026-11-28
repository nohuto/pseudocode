/*
 * XREFs of ?RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800CEE10
 * Callers:
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register @ 0x1800BB3B0 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Register.c)
 *     ?RegisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800CF7E0 (-RegisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJPEAUIObservableObjectArrayChangedBe.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18003F390 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ObservableObjectArray::RegisterBeginEndListener(
        ObservableObjectArray *this,
        IObservableObjectArrayChangedBeginEnd *pListener,
        unsigned int *pdwCookie)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CGITRegistrationList::Register(&this->_beginEndEventListeners, pListener, pdwCookie);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x23u, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v3);
  return v4;
}
