/*
 * XREFs of TcpAllowFin @ 0x1C00010C4
 * Callers:
 *     TcpInspectFin @ 0x1C0001008 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 */

__int64 __fastcall TcpAllowFin(PKSPIN_LOCK SpinLock)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)SpinLock[60];
  if ( v1 )
    v3 = v1[4] + v1[9] + v1[10];
  else
    v3 = 0LL;
  result = v3 + SpinLock[51] + SpinLock[56] + SpinLock[57];
  if ( !result )
  {
    result = *((unsigned int *)SpinLock + 29);
    if ( (result & 0x80u) == 0LL )
      result = TcpAcceptFin(SpinLock);
    if ( (SpinLock[15] & 2) == 0 )
    {
      result = SpinLock[60];
      if ( result )
        v5 = *(_QWORD *)(result + 24);
      else
        v5 = 0LL;
      if ( !(SpinLock[50] + v5) && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
        return TcpDeliverFinToClient(SpinLock);
    }
  }
  return result;
}
