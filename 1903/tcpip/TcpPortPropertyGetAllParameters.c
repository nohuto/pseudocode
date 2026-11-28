/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C007FD90
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     TcpGetAllPortPropertyParameters @ 0x1C0134D40 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpPortPropertyLocateEntry @ 0x1C007FE18 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(__int64 a1, _DWORD *a2, char a3)
{
  KIRQL v6; // bp
  __int64 v7; // rdx
  __int64 Entry; // rax
  unsigned int v9; // ebx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C020AD20);
  LOBYTE(v7) = a3;
  Entry = TcpPortPropertyLocateEntry(a1, v7);
  v9 = 0;
  if ( Entry )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(Entry + 20);
  }
  else
  {
    v9 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C020AD28);
  KeLowerIrql(v6);
  return v9;
}
