/*
 * XREFs of wil::details::ScopeExitFn__lambda_a1210363817fc89e4a797b5c07309930___::_ScopeExitFn__lambda_a1210363817fc89e4a797b5c07309930___ @ 0x18024E654
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$0 @ 0x18024ED3F (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a1210363817fc89e4a797b5c07309930___::_ScopeExitFn__lambda_a1210363817fc89e4a797b5c07309930___(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  _QWORD *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_QWORD *)(a1 + 8);
    v2 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                     *(void **)a1,
                     (__int64)L"Could not get file for shutdown trace with hash:");
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(v2, *(_QWORD *)(v1 + 104));
    Microsoft::Diagnostics::WideStringStream::operator<<(v3, (__int64)L"\r\n");
  }
}
