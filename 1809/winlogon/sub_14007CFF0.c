/*
 * XREFs of sub_14007CFF0 @ 0x14007CFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14007D330 @ 0x14007D330 (sub_14007D330.c)
 */

CLIENT_CALL_RETURN __fastcall sub_14007CFF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r9
  CLIENT_CALL_RETURN result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( a3 )
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826D0, 3u, 0LL, v5, a3, a4).Pointer;
  else
    result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826D0, 7u, 0LL, v5, a4).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
    return 0LL;
  return result;
}
