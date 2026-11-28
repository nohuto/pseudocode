/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1C0064C00
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C0064BA0 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003207C (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  __int64 v8; // r12
  int v9; // esi
  bool v10; // zf
  BOOL v11; // edi
  int v12; // eax
  __int64 result; // rax
  int v14; // ebp
  signed int ActiveProcessorCount; // eax
  __int64 v16; // r13
  signed __int32 v17; // edx
  signed __int32 v18; // ecx

  v8 = 0LL;
  v9 = 1;
  v10 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v11 = !v10;
  if ( v10 || HIWORD(*(_DWORD *)a1) )
  {
    if ( (*(_DWORD *)a1 & 1) != v11 && v10 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_4314b8bca122376374c09d0a80327c73_Traceguids, 0LL);
      }
      v14 = a4 + 10;
      if ( !v14 )
        v14 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v16 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)((char *)TimerTable + v8), v14);
          v8 += 408LL;
          --v16;
        }
        while ( v16 );
      }
    }
    do
    {
      v17 = *a2;
      v18 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0205EA0, 0);
      *a2 = v18;
      v12 = TcpMpcb[2 * (v18 & 1) + 1];
      *a3 = v12;
    }
    while ( v17 != v18 );
  }
  else
  {
    *a3 = 0;
    LOWORD(v12) = 0;
  }
  *(_WORD *)(a1 + 2) = v12;
  if ( !v11 )
    v9 = 0;
  result = v9 | *(_DWORD *)a1 & 0xFFFFFFFE;
  *(_DWORD *)a1 = result;
  return result;
}
