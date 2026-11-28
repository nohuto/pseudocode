/*
 * XREFs of _lambda_74cba1598c74e9964b4ff60781bad054_::operator() @ 0x180226210
 * Callers:
 *     wil::details::ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___::_ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___ @ 0x180225A6C (wil--details--ScopeExitFn__lambda_74cba1598c74e9964b4ff60781bad054___--_ScopeExitFn__lambda_74cb.c)
 *     _lambda_074356edb2a7ba011f5805cd99c0b22b_::operator() @ 0x180225E1C (_lambda_074356edb2a7ba011f5805cd99c0b22b_--operator().c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18022A248 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_74cba1598c74e9964b4ff60781bad054_::operator()(__int64 a1)
{
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v3; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 8) + 16LL), 0LL);
  v3 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 8) + 8LL), 0LL);
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
    *(SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation **)a1,
    v3,
    StringRawBuffer);
}
