/*
 * XREFs of InetTlNotifyDetachClient @ 0x1C00F5730
 * Callers:
 *     <none>
 * Callees:
 *     InetDeleteClient @ 0x1C00F621C (InetDeleteClient.c)
 */

__int64 __fastcall InetTlNotifyDetachClient(__int64 a1)
{
  InetDeleteClient(a1, *(_QWORD *)(a1 + 56));
  return 259LL;
}
