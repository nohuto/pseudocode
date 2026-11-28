/*
 * XREFs of sub_14007D1A0 @ 0x14007D1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_14007D330 @ 0x14007D330 (sub_14007D330.c)
 */

CLIENT_CALL_RETURN __fastcall sub_14007D1A0(__int64 a1, _DWORD *a2, __int64 a3)
{
  CLIENT_CALL_RETURN result; // rax
  int v5; // [rsp+68h] [rbp+20h] BYREF

  result.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400826D0, 0, 0LL, *(_QWORD *)(a1 + 8), &v5, a3).Pointer;
  if ( SLODWORD(result.Simple) >= 0 )
  {
    *a2 = v5;
    return 0LL;
  }
  return result;
}
