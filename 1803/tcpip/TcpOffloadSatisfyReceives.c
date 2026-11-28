/*
 * XREFs of TcpOffloadSatisfyReceives @ 0x1C010D500
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C00FBF2C (TcpSnapshotAndSatisfyReceiveRequests.c)
 *     TcpAllowOffloadReceiveRequest @ 0x1C010B07C (TcpAllowOffloadReceiveRequest.c)
 *     WPP_SF_qddd @ 0x1C010E538 (WPP_SF_qddd_ea_1C010E538.c)
 */

__int64 __fastcall TcpOffloadSatisfyReceives(
        _DWORD *a1,
        __int64 *a2,
        _QWORD **a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int *a8)
{
  int *v8; // rsi
  _QWORD *v9; // r15
  unsigned int v14; // ebx
  int v15; // ebp
  unsigned __int64 MicrosecondCount; // rax
  __int64 v17; // r8
  int v18; // ecx
  unsigned int v19; // eax
  __int64 v21[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int LockArray_high; // [rsp+90h] [rbp+8h]
  int v23; // [rsp+A8h] [rbp+20h] BYREF

  v8 = a8;
  v9 = a1 + 94;
  v23 = 2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = 3;
  do
  {
    v15 = TcpSnapshotAndSatisfyReceiveRequests(a1, 1, v9, a2, a3, v21, &v23);
    if ( v23 )
    {
      if ( v23 == 1 )
        TcpStopTimerTcbAndTraceInternal((__int64)a1, 3, 3);
    }
    else
    {
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpStartTimerTcbAndTraceInternal((__int64)a1, 3, 500, MicrosecondCount / 0x3E8, LockArray_high, 3);
    }
    v17 = (unsigned int)(v15 + *v8);
    *v8 = v17;
    v18 = v17;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, v17, a1, v15, v17, a4);
      v18 = *v8;
    }
    v19 = a5 + a4 - v18;
    if ( !v19 )
      break;
    if ( !v9[1] )
      return 0;
  }
  while ( !TcpAllowOffloadReceiveRequest((__int64)a1, v19) );
  return v14;
}
