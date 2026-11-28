/*
 * XREFs of wil::details::lambda_call__lambda_c68dcb27f857d5c798863606b085259b___::_lambda_call__lambda_c68dcb27f857d5c798863606b085259b___ @ 0x180296FCC
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$0 @ 0x1802CA64D (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800493B4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_c68dcb27f857d5c798863606b085259b___::_lambda_call__lambda_c68dcb27f857d5c798863606b085259b___(
        __int64 a1)
{
  unsigned __int64 *v2; // rax
  unsigned __int64 *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(*(_QWORD *)a1 + 152LL),
           L"Could not get file for shutdown trace with hash:");
    v3 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(
                               v2,
                               *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL));
    Microsoft::Diagnostics::WideStringStream::operator<<(v3, L"\r\n");
  }
}
