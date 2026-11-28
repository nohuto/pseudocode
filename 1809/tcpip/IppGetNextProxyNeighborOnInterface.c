/*
 * XREFs of IppGetNextProxyNeighborOnInterface @ 0x1C018FD30
 * Callers:
 *     IppGetFirstProxyNeighbor @ 0x1C018FBF8 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C018FC78 (IppGetNextProxyNeighbor.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

__int64 __fastcall IppGetNextProxyNeighborOnInterface(__int64 a1, const void *a2, _QWORD *a3, _BYTE *a4)
{
  _QWORD *v4; // rdi
  _QWORD *v9; // rbx
  unsigned __int16 v10; // bp
  _QWORD *v11; // rsi
  size_t v12; // rdi
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 576);
  v9 = 0LL;
  v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  v11 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    do
    {
      v12 = v10;
      if ( (!a2 || memcmp(v11 + 3, a2, v10) > 0) && (!v9 || memcmp(v11 + 3, v9 + 3, v10) < 0) )
      {
        v9 = v11;
        v12 = v10;
      }
      v11 = (_QWORD *)*v11;
    }
    while ( v11 != (_QWORD *)(a1 + 576) );
    if ( v9 )
    {
      *a3 = *(_QWORD *)(a1 + 16);
      memmove(a3 + 1, v9 + 3, v12);
      if ( a4 )
        *a4 = *((_BYTE *)v9 + 16);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  KeLowerIrql(NewIrql);
  return v9 == 0LL ? 0xC0000225 : 0;
}
