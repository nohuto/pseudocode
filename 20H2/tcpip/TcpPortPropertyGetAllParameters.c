/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C0004CC8
 * Callers:
 *     TcpMppIsCandidate @ 0x1C0004C70 (TcpMppIsCandidate.c)
 *     TcpGetAllPortPropertyParameters @ 0x1C00F8AF0 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C0004D4C (TcpPortPropertyLocateEntry.c)
 *     RtlAcquireReadLock @ 0x1C002F5E4 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v5; // esi
  __int64 v7; // rdx
  __int64 Entry; // rax

  v5 = 0;
  RtlAcquireReadLock(&SpinLock);
  LOBYTE(v7) = a3;
  Entry = TcpPortPropertyLocateEntry(a1, v7);
  if ( Entry )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(Entry + 20);
  }
  else
  {
    v5 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C0208F10);
  KeLowerIrql(0);
  return v5;
}
