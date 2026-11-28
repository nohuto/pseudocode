/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C00ECB8C
 * Callers:
 *     TcpGetAllPortPropertyParameters @ 0x1C00EBE50 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C00054BC (TcpPortPropertyLocateEntry.c)
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(_WORD *a1, _DWORD *a2, char a3)
{
  __int64 Entry; // rax
  unsigned int v7; // ebx
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)&SpinLock, &NewIrql);
  Entry = TcpPortPropertyLocateEntry(a1, a3);
  v7 = 0;
  if ( Entry )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(Entry + 20);
  }
  else
  {
    v7 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C01E9F78);
  KeLowerIrql(NewIrql);
  return v7;
}
