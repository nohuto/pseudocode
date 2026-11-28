/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register @ 0x1800BB590
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register @ 0x1800BB060 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800BB060.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ?RegisterListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z @ 0x1800CEE40 (-RegisterListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChanged@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::ObservableObjectArrayEventRegistration::Register(
        IObservableObjectArrayChanged *pSource,
        ObservableObjectArray *a2)
{
  unsigned int *v2; // r8
  HRESULT (__fastcall *RegisterListener)(IObservableObjectArray *, IObservableObjectArrayChanged *, unsigned int *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)&pSource[3];
  RegisterListener = a2->RegisterListener;
  if ( (char *)RegisterListener == (char *)ObservableObjectArray::RegisterListener )
    v6 = ObservableObjectArray::RegisterListener(a2, pSource, v2);
  else
    v6 = RegisterListener(a2, pSource, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x54u,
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
