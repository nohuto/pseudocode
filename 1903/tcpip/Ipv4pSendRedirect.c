/*
 * XREFs of Ipv4pSendRedirect @ 0x1C01A49D0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendErrorList @ 0x1C0188B90 (IppSendErrorList.c)
 */

char __fastcall Ipv4pSendRedirect(_QWORD *a1, __int64 a2)
{
  return IppSendErrorList(0, Ipv4Global, a1, 5, 0, *(_DWORD *)(a2 + 136), 0);
}
