/*
 * XREFs of wil::details::lambda_call__lambda_c68dcb27f857d5c798863606b085259b___::_lambda_call__lambda_c68dcb27f857d5c798863606b085259b___ @ 0x18027D288
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$0 @ 0x18027D94E (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_c68dcb27f857d5c798863606b085259b___::_lambda_call__lambda_c68dcb27f857d5c798863606b085259b___(
        __int64 a1)
{
  _WORD *v2; // rax
  _WORD *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(
                    (void *)(*(_QWORD *)a1 + 152LL),
                    (__int64)L"Could not get file for shutdown trace with hash:");
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(v2, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL));
    Microsoft::Diagnostics::WideStringStream::operator<<(v3, (__int64)L"\r\n");
  }
}
