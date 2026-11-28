/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register @ 0x1800BB3B0
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register @ 0x1800BAE3C (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BAE3C.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ?RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800CEE10 (-RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register(
        IObservableObjectArrayChangedBeginEnd *pSource,
        ObservableObjectArray *a2)
{
  unsigned int *v2; // r8
  HRESULT (__fastcall *RegisterBeginEndListener)(IObservableObjectArray *, IObservableObjectArrayChangedBeginEnd *, unsigned int *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)&pSource[3];
  RegisterBeginEndListener = a2->RegisterBeginEndListener;
  if ( (char *)RegisterBeginEndListener == (char *)ObservableObjectArray::RegisterBeginEndListener )
    v6 = ObservableObjectArray::RegisterBeginEndListener(a2, pSource, v2);
  else
    v6 = RegisterBeginEndListener(a2, pSource, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x80u,
      "shell\\twinui\\multitaskingview\\lib\\ObservableArray.h",
      v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
      (Microsoft::WRL::ComPtr<IObservableObjectArray> *)&pSource[4],
      a2);
    return 0LL;
  }
}
