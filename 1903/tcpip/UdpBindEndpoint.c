/*
 * XREFs of UdpBindEndpoint @ 0x1C008CE54
 * Callers:
 *     UdpTlProviderMessage @ 0x1C00432F0 (UdpTlProviderMessage.c)
 *     UdpActivateEndpoint @ 0x1C014EF80 (UdpActivateEndpoint.c)
 * Callees:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C008CF00 (UdpBindEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpBindEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v8; // rax
  __int128 v9; // xmm0

  v8 = FsbAllocate(UdpEndpointWorkQueueContextPool, a2);
  if ( !v8 )
    return 3221225495LL;
  *(_QWORD *)(v8 + 8) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  *(_QWORD *)(v8 + 16) = a2;
  *(_QWORD *)(v8 + 24) = a3;
  v9 = *a4;
  if ( (unsigned __int16)*a4 == 2 )
  {
    *(_OWORD *)(v8 + 52) = v9;
  }
  else
  {
    *(_OWORD *)(v8 + 52) = v9;
    *(_QWORD *)(v8 + 68) = *((_QWORD *)a4 + 2);
    *(_DWORD *)(v8 + 76) = *((_DWORD *)a4 + 6);
  }
  *(_BYTE *)(v8 + 80) = 0;
  *(_QWORD *)(v8 + 88) = 0LL;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpBindEndpointWorkQueue, v8);
  }
  else
  {
    *(_QWORD *)v8 = 0LL;
    UdpBindEndpointWorkQueueRoutine(v8);
  }
  return 259LL;
}
