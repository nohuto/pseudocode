/*
 * XREFs of TcpNlClientJoinPathComplete @ 0x1C0110EA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpContinueCreateAndConnect @ 0x1C0062E4C (TcpContinueCreateAndConnect.c)
 */

__int64 __fastcall TcpNlClientJoinPathComplete(int a1, KSPIN_LOCK a2, KSPIN_LOCK *a3)
{
  a3[3] = a2;
  TcpContinueCreateAndConnect(a3, a1);
  return 0LL;
}
