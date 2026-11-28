/*
 * XREFs of TcpSetSendNblOobInfo @ 0x1C000B228
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C000AC84 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0036708 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1C014A0D4 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall TcpSetSendNblOobInfo(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbx
  _QWORD *v8; // rcx

  result = *(unsigned int *)(a1 + 56);
  a2[26] = result;
  v4 = *(_QWORD *)(a1 + 760);
  v6 = 0LL;
  if ( v4 )
  {
    v7 = v4 + 640;
    if ( *(_QWORD *)(v7 + 24) )
    {
      result = RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v7);
      v8 = *(_QWORD **)(v7 + 24);
      if ( v8 )
      {
        result = *(unsigned int *)(v7 + 16);
        if ( (result & 0x20) == 0 )
        {
          if ( v8[1] )
            v8 += 2;
          v6 = *v8;
          result = EQoSReferenceQoSFlow(*v8);
          if ( (int)result < 0 )
            v6 = 0LL;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 8));
    }
  }
  a2[21] = v6;
  if ( *(_QWORD *)(a1 + 992) )
  {
    result = NetioNrtIsPktTaggingEnabled();
    if ( (_BYTE)result )
    {
      result = *(_QWORD *)(a1 + 992);
      a2[35] = *(_QWORD *)(result + 88);
    }
  }
  return result;
}
