/*
 * XREFs of TcpNlClientAddInterface @ 0x1C0110CF0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 */

void __fastcall TcpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  OlmNotifyAddInterface(*a1, *(void **)(*(_QWORD *)(a2 + 32) + 48LL), a1[1], a2);
}
