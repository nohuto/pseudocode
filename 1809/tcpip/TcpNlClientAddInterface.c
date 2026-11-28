/*
 * XREFs of TcpNlClientAddInterface @ 0x1C00CED00
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface @ 0x1C00CED28 (OlmNotifyAddInterface.c)
 */

__int64 __fastcall TcpNlClientAddInterface(_QWORD *a1, __int64 a2)
{
  return OlmNotifyAddInterface(*a1, *(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL), a1[1], a2);
}
