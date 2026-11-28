/*
 * XREFs of CancelAllPingPongIrps @ 0x1C00091D4
 * Callers:
 *     DestroyPingPongs @ 0x1C0009420 (DestroyPingPongs.c)
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 *     HidpQueryDeviceRelations @ 0x1C002838C (HidpQueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C00061B8 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qq @ 0x1C000A7D8 (WPP_RECORDER_SF_qq.c)
 */

__int64 __fastcall CancelAllPingPongIrps(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // ebp
  __int64 v4; // rsi
  unsigned int j; // esi
  __int64 v6; // rbp
  BOOLEAN v7; // al
  int v8; // edx
  unsigned int v9; // esi
  __int64 v10; // rbp

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      5,
      34,
      (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids);
  result = *(unsigned int *)(a1 + 160);
  for ( i = 0; i < (unsigned int)result; ++i )
  {
    v4 = *(_QWORD *)(a1 + 168) + 224LL * i;
    _InterlockedAdd((volatile signed __int32 *)(v4 + 24), 1u);
    if ( KeCancelTimer((PKTIMER)(v4 + 88)) == 1 )
    {
      KeSetEvent((PRKEVENT)(v4 + 32), 0, 0);
      KeSetEvent((PRKEVENT)(v4 + 56), 0, 0);
    }
    result = *(unsigned int *)(a1 + 160);
  }
  for ( j = 0; j < (unsigned int)result; ++j )
  {
    v6 = *(_QWORD *)(a1 + 168) + 224LL * j;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        35,
        (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
        *(_QWORD *)a1,
        *(_QWORD *)(v6 + 8));
    KeWaitForSingleObject((PVOID)(v6 + 32), Executive, 0, 0, 0LL);
    v7 = IoCancelIrp(*(PIRP *)(v6 + 8));
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v8) = 5;
      WPP_RECORDER_SF_qdq(
        *(_QWORD *)(a1 + 616),
        v8,
        5,
        36,
        (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
        *(_QWORD *)a1,
        v7,
        *(_QWORD *)(v6 + 8));
    }
    result = *(unsigned int *)(a1 + 160);
  }
  v9 = 0;
  if ( (_DWORD)result )
  {
    do
    {
      v10 = *(_QWORD *)(a1 + 168) + 224LL * v9;
      KeWaitForSingleObject((PVOID)(v10 + 56), Executive, 0, 0, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 24));
      result = (__int64)WPP_GLOBAL_Control;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        result = WPP_RECORDER_SF_qq(
                   *(_QWORD *)(a1 + 616),
                   5,
                   5,
                   37,
                   (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids,
                   *(_QWORD *)a1,
                   *(_QWORD *)(v10 + 8));
      ++v9;
    }
    while ( v9 < *(_DWORD *)(a1 + 160) );
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             5,
             38,
             (__int64)&WPP_52649bf775a43f819bb0e71d7eea23a0_Traceguids);
  return result;
}
