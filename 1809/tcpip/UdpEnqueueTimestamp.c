/*
 * XREFs of UdpEnqueueTimestamp @ 0x1C00D84FC
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x1C0089450 (UdpSendMessagesDatagramsComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpEnqueueTimestamp(__int64 **a1, __int64 a2, int a3)
{
  __int64 *PoolWithTag; // rax
  __int64 *v7; // rcx
  __int64 ***v8; // rax
  __int64 *v10; // rax
  __int64 *v11; // rdx

  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x54706455u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[2] = a2;
    *((_DWORD *)PoolWithTag + 6) = a3;
    if ( *((_WORD *)a1 + 8) >= *((_WORD *)a1 + 9) )
    {
      v10 = *a1;
      if ( (__int64 **)(*a1)[1] != a1 )
        goto LABEL_9;
      v11 = (__int64 *)*v10;
      if ( *(__int64 **)(*v10 + 8) != v10 )
        goto LABEL_9;
      *a1 = v11;
      v11[1] = (__int64)a1;
      --*((_WORD *)a1 + 8);
    }
    v8 = (__int64 ***)a1[1];
    if ( *v8 == a1 )
    {
      v7[1] = (__int64)v8;
      *v7 = (__int64)a1;
      *v8 = (__int64 **)v7;
      a1[1] = v7;
      ++*((_WORD *)a1 + 8);
      return 0LL;
    }
LABEL_9:
    __fastfail(3u);
  }
  return 3221225626LL;
}
