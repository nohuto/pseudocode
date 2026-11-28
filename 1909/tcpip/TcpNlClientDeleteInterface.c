/*
 * XREFs of TcpNlClientDeleteInterface @ 0x1C014D760
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDeleteInterface @ 0x1C01475F4 (OlmNotifyDeleteInterface.c)
 */

void __fastcall TcpNlClientDeleteInterface(__int64 *a1)
{
  OlmNotifyDeleteInterface(*a1, *(_DWORD *)(a1[1] + 8));
}
