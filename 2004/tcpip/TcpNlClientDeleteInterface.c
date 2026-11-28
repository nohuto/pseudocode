/*
 * XREFs of TcpNlClientDeleteInterface @ 0x1C0119460
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDeleteInterface @ 0x1C00FB5C4 (OlmNotifyDeleteInterface.c)
 */

void __fastcall TcpNlClientDeleteInterface(__int64 *a1)
{
  OlmNotifyDeleteInterface(*a1, *(_DWORD *)(a1[1] + 8));
}
