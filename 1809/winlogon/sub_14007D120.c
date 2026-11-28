/*
 * XREFs of sub_14007D120 @ 0x14007D120
 * Callers:
 *     <none>
 * Callees:
 *     sub_14007D330 @ 0x14007D330 (sub_14007D330.c)
 */

CLIENT_CALL_RETURN __fastcall sub_14007D120(__int64 a1)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826D0, 2u, 0LL, *(_QWORD *)(a1 + 8)).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
