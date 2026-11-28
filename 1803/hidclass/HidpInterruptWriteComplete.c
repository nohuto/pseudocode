/*
 * XREFs of HidpInterruptWriteComplete @ 0x1C0011080
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     GetCollectionDesc @ 0x1C000B9E8 (GetCollectionDesc.c)
 *     WPP_RECORDER_SF_qdqqdI @ 0x1C00113B8 (WPP_RECORDER_SF_qdqqdI.c)
 *     HidpFdoResumeIdleForIo @ 0x1C00133A0 (HidpFdoResumeIdleForIo.c)
 */

__int64 __fastcall HidpInterruptWriteComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  int v6; // r14d
  __int64 v7; // rdi
  __int64 v8; // rdi
  int v9; // r8d
  int v10; // r9d
  __int64 CollectionDesc; // rax
  __int64 v12; // rax
  int v13; // edx
  int v15; // [rsp+20h] [rbp-58h]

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
  *(_QWORD *)(v4 + 112) = 0LL;
  HidpFdoResumeIdleForIo(v5 + 32, v4);
  if ( v6 < 0 )
  {
    v12 = *(_QWORD *)(v4 + 56);
  }
  else
  {
    CollectionDesc = GetCollectionDesc(v5 + 32, *(_DWORD *)(a3 + 8));
    if ( CollectionDesc )
      v12 = *(unsigned __int16 *)(CollectionDesc + 22);
    else
      v12 = 0LL;
    *(_QWORD *)(v4 + 56) = v12;
  }
  WPP_RECORDER_SF_qdqqdI(
    *(_QWORD *)(v5 + 632),
    *(_QWORD *)(a3 + 64),
    v9,
    v10,
    v15,
    *(_QWORD *)(*(_QWORD *)(a3 + 64) + 32LL),
    *(_DWORD *)(a3 + 8),
    *(_QWORD *)(a3 + 48),
    v4,
    v6,
    v12);
  if ( *(_BYTE *)(v4 + 65) )
    *(_BYTE *)(*(_QWORD *)(v4 + 184) + 3LL) |= 1u;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      6,
      12,
      (__int64)&WPP_9068a41614583375b70a8f75ab922b94_Traceguids);
  }
  return (unsigned int)v6;
}
