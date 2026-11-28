/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C00463D8
 * Callers:
 *     TcpMppIsCandidate @ 0x1C0046380 (TcpMppIsCandidate.c)
 *     TcpGetAllPortPropertyParameters @ 0x1C00F82C0 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     TcpPortPropertyLocateEntry @ 0x1C004645C (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v5; // esi
  __int64 v7; // rdx
  __int64 Entry; // rax
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&SpinLock, &NewIrql);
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
  _InterlockedDecrement(&dword_1C0206E90);
  KeLowerIrql(NewIrql);
  return v5;
}
