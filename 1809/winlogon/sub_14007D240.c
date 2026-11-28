/*
 * XREFs of sub_14007D240 @ 0x14007D240
 * Callers:
 *     <none>
 * Callees:
 *     sub_14007D330 @ 0x14007D330 (sub_14007D330.c)
 */

CLIENT_CALL_RETURN __fastcall sub_14007D240(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  CLIENT_CALL_RETURN result; // rax

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826D0, 5u, 0LL, *(_QWORD *)(a1 + 8), a3, a4).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
