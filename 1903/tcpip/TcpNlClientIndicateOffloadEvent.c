/*
 * XREFs of TcpNlClientIndicateOffloadEvent @ 0x1C00C38F0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyOffloadEventInterface @ 0x1C00C390C (OlmNotifyOffloadEventInterface.c)
 */

__int64 __fastcall TcpNlClientIndicateOffloadEvent(__int64 a1)
{
  return OlmNotifyOffloadEventInterface(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL));
}
