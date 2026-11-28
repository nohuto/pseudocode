/*
 * XREFs of TcpCopyDelegatedState @ 0x1C010B300
 * Callers:
 *     TcpFailOffload @ 0x1C010B564 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpQueryTimerTcb @ 0x1C00EFFF0 (TcpQueryTimerTcb.c)
 *     TcpCaptureTcbInput @ 0x1C010FD18 (TcpCaptureTcbInput.c)
 */

__int64 __fastcall TcpCopyDelegatedState(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 MicrosecondCount; // rax
  int v7; // r8d
  unsigned __int64 v8; // r9
  int v9; // edx
  int TimerTcb; // eax
  int v11; // r8d
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rax
  int i; // ecx
  char v16; // al
  __int64 result; // rax

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)a2 = 128;
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 140);
  v7 = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a2 + 48) = v7;
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 196);
  *(_WORD *)(a2 + 56) = *(_DWORD *)(a1 + 528) >> 10;
  *(_WORD *)(a2 + 58) = *(_DWORD *)(a1 + 532) >> 10;
  *(_BYTE *)(a2 + 76) = *(_BYTE *)(a1 + 160);
  *(_BYTE *)(a2 + 77) = *(_BYTE *)(a1 + 569);
  v8 = MicrosecondCount / 0x3E8;
  if ( (*(_BYTE *)(a1 + 608) & 7) == 2 )
  {
    v9 = *(_DWORD *)(a1 + 216);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 704) + 56LL) + 308LL) & 0x3C000) == 0x8000 )
      *(_DWORD *)(a2 + 120) = v9;
    else
      *(_DWORD *)(a2 + 48) = v7 + v9;
  }
  if ( (*(_BYTE *)(a1 + 609) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 60) = *(_DWORD *)(a1 + 544);
    *(_DWORD *)(a2 + 64) = v8 - *(_DWORD *)(a1 + 548);
    *(_DWORD *)(a2 + 68) = v8 + *(_DWORD *)(a1 + 552);
  }
  TimerTcb = TcpQueryTimerTcb(a1, 0, v8);
  *(_BYTE *)(a2 + 88) = *(_BYTE *)(a1 + 568);
  *(_DWORD *)(a2 + 92) = TimerTcb;
  v12 = *(_DWORD *)(a1 + 564);
  *(_DWORD *)(a2 + 72) = v12;
  if ( TimerTcb != -1 )
    *(_DWORD *)(a2 + 72) = v12 - TimerTcb;
  if ( (*(_BYTE *)(a1 + 610) & 8) != 0 )
  {
    v13 = TcpQueryTimerTcb(a1, 4, v11);
    *(_BYTE *)(a2 + 80) = *(_BYTE *)(a1 + 570);
    *(_DWORD *)(a2 + 84) = v13;
  }
  if ( a3 )
    v14 = 0LL;
  else
    v14 = TcpCaptureTcbInput(a1);
  *(_QWORD *)(a2 + 112) = v14;
  for ( i = 0; i < 6; ++i )
  {
    v16 = i;
    result = v16 & 0x7F;
    *(_DWORD *)(a1 + 4 * result + 812) = 0;
  }
  return result;
}
