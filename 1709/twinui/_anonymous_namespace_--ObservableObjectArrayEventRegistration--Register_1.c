/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register_1 @ 0x180310EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::ObservableObjectArrayEventRegistration::Register_1(
        IObservableObjectArray *pSource,
        IAppLayoutItem *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IAppLayoutItem *, IObservableObjectArray *, IObservableObjectArray *))a2->GetApp)(
         a2,
         pSource,
         pSource + 3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
      (Microsoft::WRL::ComPtr<IObservableObjectArray> *)&pSource[4],
      a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x54u,
      "shell\\twinui\\multitaskingview\\lib\\ObservableArray.h",
      v4);
    return v5;
  }
}
