/*
 * XREFs of std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_10d401953a07988d9bd897834485e962__void_ @ 0x1801D5AFC
 * Callers:
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x1801D63D4 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_10d401953a07988d9bd897834485e962__void_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802D5238;
  result = a1;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
