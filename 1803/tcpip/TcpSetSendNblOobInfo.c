/*
 * XREFs of TcpSetSendNblOobInfo @ 0x1C006B67C
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C006AB0C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1C0140BDC (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpSetSendNblOobInfo(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx

  a2[26] = *((unsigned int *)a1 + 14);
  v3 = a1[84];
  v4 = a1;
  v5 = 0LL;
  if ( v3 )
  {
    v6 = v3 + 640;
    if ( *(_QWORD *)(v6 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v6);
      a1 = *(__int64 **)(v6 + 24);
      if ( a1 && (*(_DWORD *)(v6 + 16) & 0x20) == 0 )
      {
        if ( a1[1] )
          a1 += 2;
        v5 = *a1;
        if ( (int)EQoSReferenceQoSFlow(*a1) < 0 )
          v5 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
    }
  }
  a2[21] = v5;
  if ( v4[95] )
  {
    if ( (unsigned __int8)NetioNrtIsPktTaggingEnabled(a1, a2) )
      a2[35] = *(_QWORD *)(v4[95] + 88);
  }
}
