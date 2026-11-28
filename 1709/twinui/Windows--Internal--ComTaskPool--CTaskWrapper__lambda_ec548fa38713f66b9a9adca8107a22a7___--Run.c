/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec548fa38713f66b9a9adca8107a22a7___::Run @ 0x18028D280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180290844 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec548fa38713f66b9a9adca8107a22a7___::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = InputDialMenuStateModel::_ProcessMultitaskViewEvent(*(InputDialMenuStateModel **)(a1 + 16), *(_BYTE *)(a1 + 24));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x468u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v1);
}
