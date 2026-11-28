/*
 * XREFs of IppGetNextProxyNeighborOnInterface @ 0x1C0191580
 * Callers:
 *     IppGetFirstProxyNeighbor @ 0x1C0191448 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C01914C8 (IppGetNextProxyNeighbor.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 */

__int64 __fastcall IppGetNextProxyNeighborOnInterface(__int64 a1, const void *a2, _QWORD *a3, _BYTE *a4)
{
  _QWORD *v4; // r13
  _QWORD *v7; // rdi
  size_t v10; // rbx
  _QWORD *i; // rsi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 576);
  v7 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( (!a2 || memcmp(i + 3, a2, v10) > 0) && (!v7 || memcmp(i + 3, v7 + 3, v10) < 0) )
      v7 = i;
  }
  if ( v7 )
  {
    *a3 = *(_QWORD *)(a1 + 16);
    memmove(a3 + 1, v7 + 3, v10);
    if ( a4 )
      *a4 = *((_BYTE *)v7 + 16);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql);
  return v7 == 0LL ? 0xC0000225 : 0;
}
