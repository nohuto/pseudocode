/*
 * XREFs of HidpInterruptWriteComplete @ 0x1C0006A40
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0006520 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_SF_qdqqdI @ 0x1C0006C10 (WPP_RECORDER_SF_qdqqdI.c)
 *     HIDSM_AddEvent @ 0x1C0007EF0 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpDbgBreak @ 0x1C0015BE0 (HidpDbgBreak.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rsi
  char v10; // r12
  KIRQL v11; // r13
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r14
  unsigned int v18; // r11d
  unsigned int v19; // r10d
  int v20; // edx
  int v22; // [rsp+20h] [rbp-68h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      6,
      10,
      (__int64)&WPP_9068a41614583375b70a8f75ab922b94_Traceguids);
  }
  v5 = *(_QWORD *)(a3 + 64);
  v6 = *(_DWORD *)(v4 + 48);
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 184) + 48LL);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( *(_QWORD *)(v8 + 136) )
    {
      IoDecrementKeepAliveCount(*(_QWORD *)(v8 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 144));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(v4 + 112), 0);
  v9 = 0LL;
  *(_QWORD *)(v4 + 112) = 0LL;
  v10 = 0;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 344));
  v12 = *(_DWORD *)(v5 + 1804);
  if ( v12 <= 0 )
  {
    HidpDbgBreak("Invalid InFlightIoCount");
    v12 = *(_DWORD *)(v5 + 1804);
  }
  v13 = v12 - 1;
  *(_DWORD *)(v5 + 1804) = v13;
  if ( !v13 && *(_BYTE *)(v5 + 1684) )
  {
    *(_BYTE *)(v5 + 1684) = 0;
    v10 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 344), v11);
  if ( v10 )
    HIDSM_AddEvent((PVOID)(v5 + 664));
  HidpFdoReleasePoFxPowerReferenceWithTag(v5 + 32, 8, v4);
  if ( v6 >= 0 )
  {
    v16 = *(_QWORD *)(v5 + 120);
    v17 = 0LL;
    v18 = *(_DWORD *)(a3 + 8);
    if ( !v16 )
      goto LABEL_26;
    v15 = *(unsigned int *)(v5 + 128);
    v19 = 0;
    if ( !(_DWORD)v15 )
      goto LABEL_26;
    while ( 1 )
    {
      v14 = v16 + 40LL * v19;
      if ( *(unsigned __int8 *)(v14 + 4) == v18 )
        break;
      if ( ++v19 >= (unsigned int)v15 )
        goto LABEL_26;
    }
    v17 = v16 + 40LL * v19;
    if ( !v14 )
    {
LABEL_26:
      TraceLoggingGetCollectionDescFailed(v5 + 32, v18, v14, v15);
      if ( !v17 )
        goto LABEL_19;
    }
    v9 = *(unsigned __int16 *)(v17 + 22);
LABEL_19:
    *(_QWORD *)(v4 + 56) = v9;
    goto LABEL_20;
  }
  v9 = *(_QWORD *)(v4 + 56);
LABEL_20:
  WPP_RECORDER_SF_qdqqdI(
    *(_QWORD *)(v5 + 632),
    *(_QWORD *)(a3 + 64),
    v14,
    v15,
    v22,
    *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL),
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)(a3 + 48),
    v4,
    v6,
    v9);
  if ( *(_BYTE *)(v4 + 65) )
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v20) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      6,
      12,
      (__int64)&WPP_9068a41614583375b70a8f75ab922b94_Traceguids);
  }
  return (unsigned int)v6;
}
