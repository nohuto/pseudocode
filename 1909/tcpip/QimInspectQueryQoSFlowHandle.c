/*
 * XREFs of QimInspectQueryQoSFlowHandle @ 0x1C00021B8
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1C00B2DB0 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectQueryQoSFlowHandle(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 *v3; // rbx
  __int64 v4; // rbx

  v1 = 0LL;
  v2 = a1 + 640;
  if ( !*(_QWORD *)(a1 + 664) )
    return 0LL;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 640));
  v3 = *(__int64 **)(v2 + 24);
  if ( v3 && (*(_DWORD *)(v2 + 16) & 0x20) == 0 )
  {
    if ( v3[1] )
      v3 += 2;
    v4 = *v3;
    if ( (int)EQoSReferenceQoSFlow(v4) < 0 )
      v4 = 0LL;
    v1 = v4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
  return v1;
}
