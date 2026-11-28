/*
 * XREFs of TcpNlClientIndicateOffloadEvent @ 0x1C0110DB0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 */

void __fastcall TcpNlClientIndicateOffloadEvent(__int64 a1, int a2, __int64 a3, int a4)
{
  OlmNotifyOffloadEventInterface(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL), a2, a3, a4);
}
