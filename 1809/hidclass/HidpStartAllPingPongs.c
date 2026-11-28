/*
 * XREFs of HidpStartAllPingPongs @ 0x1C0004080
 * Callers:
 *     HidpFdoPowerCompletion @ 0x1C00039D0 (HidpFdoPowerCompletion.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 *     HidpStartDevice @ 0x1C002E170 (HidpStartDevice.c)
 * Callees:
 *     HidpSubmitInterruptRead @ 0x1C0006860 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_SF_qLd @ 0x1C00150D0 (WPP_RECORDER_SF_qLd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0015314 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqds @ 0x1C001543C (WPP_RECORDER_SF_qqds.c)
 */

__int64 __fastcall HidpStartAllPingPongs(__int64 a1, int a2, int a3, int a4)
{
  int v4; // esi
  unsigned int v7; // ebp
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // edx
  const char *v11; // rcx
  char v12; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0;
  if ( *(_BYTE *)(a1 + 340) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 292) != 1 )
  {
    WPP_RECORDER_SF_qLd(*(_QWORD *)(a1 + 616), a2, a3, a4);
    return 3221225860LL;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 208), 2, 1) != 1 )
    return 0LL;
  v7 = 0;
  if ( !*(_DWORD *)(a1 + 160) )
    return (unsigned int)v4;
  do
  {
    v8 = 224LL * v7;
    v9 = *(_QWORD *)(a1 + 168);
    if ( !*(_DWORD *)(v8 + v9 + 60) )
      goto LABEL_10;
    *(_DWORD *)(v8 + v9 + 4) = 2;
    KeResetEvent((PRKEVENT)(v8 + *(_QWORD *)(a1 + 168) + 56LL));
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a1 + 616),
        5,
        5,
        32,
        (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
        *(_QWORD *)a1,
        *(_QWORD *)(v8 + *(_QWORD *)(a1 + 168) + 8));
    v4 = HidpSubmitInterruptRead(a1, v8 + *(_QWORD *)(a1 + 168), &v12);
    if ( v4 >= 0 )
      goto LABEL_10;
    v11 = "TRUE";
    LOBYTE(v10) = 3;
    if ( !v12 )
      v11 = "FALSE";
    WPP_RECORDER_SF_qqds(
      *(_QWORD *)(a1 + 616),
      v10,
      5,
      33,
      (__int64)&WPP_9152c9b26d3c355cb5debfa48371dacf_Traceguids,
      *(_QWORD *)a1,
      *(_QWORD *)(v8 + *(_QWORD *)(a1 + 168) + 8),
      v4,
      (__int64)v11);
    if ( !v12 )
      break;
    v4 = 0;
LABEL_10:
    ++v7;
  }
  while ( v7 < *(_DWORD *)(a1 + 160) );
  if ( v4 == 259 )
    return 0;
  return (unsigned int)v4;
}
