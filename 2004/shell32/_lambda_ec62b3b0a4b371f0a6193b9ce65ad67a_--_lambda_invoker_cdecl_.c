/*
 * XREFs of _lambda_ec62b3b0a4b371f0a6193b9ce65ad67a_::_lambda_invoker_cdecl_ @ 0x1804B5FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_ec62b3b0a4b371f0a6193b9ce65ad67a_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 40) >= 0x64u )
    return 0LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL * *(unsigned int *)(a2 + 40)) = a1;
  result = 1LL;
  ++*(_DWORD *)(a2 + 40);
  return result;
}
