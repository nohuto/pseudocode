/*
 * XREFs of wil::details::lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___::_lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___ @ 0x1801987EC
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::StartTracingImpl_::_1_::dtor$0 @ 0x18019C15E (_Microsoft--Diagnostics--Tracer--StartTracingImpl_--_1_--dtor$0.c)
 * Callees:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180198D34 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___::_lambda_call__lambda_71e10358009fd9e4ca7555dd97041d81___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  LOBYTE(a2) = 0;
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::Tracer::CancelTracing(*(_QWORD *)a1, a2);
  }
  return result;
}
