/*
 * XREFs of std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_ee8c79e406db69103d3420fd497ea7c0__void_ @ 0x1801D6374
 * Callers:
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801D6A84 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_ee8c79e406db69103d3420fd497ea7c0__void_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_1802D33D0;
  result = a1;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
