/*
 * XREFs of InetGetProcessTag @ 0x1C000F9D4
 * Callers:
 *     TcpCreateEndpoint @ 0x1C000F344 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C000FAAC (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetProcessTag(__int64 a1, struct _KTHREAD *a2)
{
  __int64 CurrentProcess; // rax
  struct _KPROCESS *v5; // r14
  struct _KTHREAD *CurrentThread; // rdi
  __int64 ThreadTeb; // rbx

  if ( KeGetCurrentIrql() )
    return 0LL;
  CurrentProcess = PsGetCurrentProcess(a1);
  v5 = (struct _KPROCESS *)CurrentProcess;
  if ( a1 )
  {
    if ( a1 != CurrentProcess )
      return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    if ( a2 != CurrentThread )
      return 0LL;
  }
  ThreadTeb = PsGetThreadTeb(CurrentThread);
  if ( !ThreadTeb || PsGetThreadProcess(CurrentThread) != v5 )
    return 0LL;
  if ( IoIs32bitProcess(0LL) )
    return *(unsigned int *)(ThreadTeb + 12128);
  return *(_QWORD *)(ThreadTeb + 5920);
}
