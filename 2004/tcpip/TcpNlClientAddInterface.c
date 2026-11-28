/*
 * XREFs of TcpNlClientAddInterface @ 0x1C01193F0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface @ 0x1C00FB320 (OlmNotifyAddInterface.c)
 */

void __fastcall TcpNlClientAddInterface(__int64 *a1, __int64 a2)
{
  OlmNotifyAddInterface(*a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 48LL), a1[1], a2);
}
