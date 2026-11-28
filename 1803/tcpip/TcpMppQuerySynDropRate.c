/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1C0108DC0
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C010ED38 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0068848 (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  __int16 v8; // bx
  bool v9; // zf
  BOOL v10; // esi
  int v11; // ebp
  signed int ActiveProcessorCount; // eax
  __int64 v13; // rdi
  __int64 v14; // r15
  signed __int32 v15; // edx
  signed __int32 v16; // ecx
  int v17; // r8d
  __int64 result; // rax

  v8 = 0;
  v9 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v10 = !v9;
  if ( v9 || HIWORD(*(_DWORD *)a1) )
  {
    if ( (*(_DWORD *)a1 & 1) != v10 && v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_ec6868f5980836ba609ffac1579a46b0_Traceguids,
          0);
      }
      v11 = a4 + 10;
      if ( !v11 )
        v11 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v13 = 0LL;
        v14 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick(&TimerTable[v13], v11);
          v13 += 51LL;
          --v14;
        }
        while ( v14 );
      }
    }
    do
    {
      v15 = *a2;
      v16 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01E9000, 0);
      *a2 = v16;
      v17 = TcpMpcb[2 * (v16 & 1) + 1];
      *a3 = v17;
    }
    while ( v15 != v16 );
    v8 = v17;
  }
  else
  {
    *a3 = 0;
  }
  *(_WORD *)(a1 + 2) = v8;
  result = v10 | *(_DWORD *)a1 & 0xFFFFFFFE;
  *(_DWORD *)a1 = result;
  return result;
}
