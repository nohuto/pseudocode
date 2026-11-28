/*
 * XREFs of CancelAllPingPongIrps @ 0x1C0008480
 * Callers:
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     DestroyPingPongs @ 0x1C0014DA8 (DestroyPingPongs.c)
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000AE0C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0015314 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall CancelAllPingPongIrps(__int64 a1)
{
  unsigned int v2; // eax
  unsigned int i; // edi
  __int64 v4; // rsi
  unsigned int j; // edi
  __int64 v6; // rsi
  BOOLEAN v7; // al
  unsigned int v8; // edi
  __int64 v9; // rsi
  __int64 result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      34,
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids);
  v2 = *(_DWORD *)(a1 + 160);
  for ( i = 0; i < v2; ++i )
  {
    v4 = *(_QWORD *)(a1 + 168) + 224LL * i;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 24));
    if ( KeCancelTimer((PKTIMER)(v4 + 88)) == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 32), 0, 0);
      KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
    }
    v2 = *(_DWORD *)(a1 + 160);
  }
  for ( j = 0; j < v2; ++j )
  {
    v6 = *(_QWORD *)(a1 + 168) + 224LL * j;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        35,
        (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
        *(_QWORD *)a1,
        *(_QWORD *)(v6 + 8));
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    v7 = IoCancelIrp(*(PIRP *)(v6 + 8));
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        36,
        (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
        *(_QWORD *)a1,
        v7,
        *(_QWORD *)(v6 + 8));
    v2 = *(_DWORD *)(a1 + 160);
  }
  v8 = 0;
  if ( v2 )
  {
    do
    {
      v9 = *(_QWORD *)(a1 + 168) + 224LL * v8;
      KeWaitForSingleObject((PVOID)(v9 + 56), Executive, 0, 0, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 616),
          5,
          5,
          37,
          (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
          *(_QWORD *)a1,
          *(_QWORD *)(v9 + 8));
      ++v8;
    }
    while ( v8 < *(_DWORD *)(a1 + 160) );
  }
  result = (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             5,
             38,
             (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids);
  return result;
}
