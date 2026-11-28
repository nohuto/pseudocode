/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0040E00
 * Callers:
 *     <none>
 * Callees:
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00016C4 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C0040E80 (TcpTcbProcessNotificationChannelTeardown.c)
 */

__int64 __fastcall TcpNotificationChannelTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdx
  KSPIN_LOCK *v3; // rdi
  __int64 result; // rax

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (KSPIN_LOCK *)v2[1];
    if ( ((_BYTE)v2[4] & 1) != 0 )
      TcpTcbProcessNotificationChannelTeardown(v3, v2);
    else
      TcpTcbProcessNotificationChannelSetup(v3, v2);
    result = TcpDereferenceTcb(v3);
  }
  while ( P );
  return result;
}
