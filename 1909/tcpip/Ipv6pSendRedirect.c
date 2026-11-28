/*
 * XREFs of Ipv6pSendRedirect @ 0x1C01A8090
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pSendRedirectHelper @ 0x1C01A80C0 (Ipv6pSendRedirectHelper.c)
 */

__int64 __fastcall Ipv6pSendRedirect(_QWORD *a1, __int64 a2)
{
  return Ipv6pSendRedirectHelper(a1[30], a1[32], a2, *(_QWORD *)(a1[1] + 8LL));
}
