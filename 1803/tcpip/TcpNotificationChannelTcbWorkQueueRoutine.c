/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0002410
 * Callers:
 *     <none>
 * Callees:
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000245C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C00F8A2C (TcpTcbProcessNotificationChannelTeardown.c)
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
