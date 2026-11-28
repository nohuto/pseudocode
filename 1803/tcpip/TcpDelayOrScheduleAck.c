/*
 * XREFs of TcpDelayOrScheduleAck @ 0x1C00FA8D0
 * Callers:
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006B700 (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // edi
  char v8; // al
  bool v9; // zf
  char v10; // al
  int v11; // ecx

  if ( !a4 )
    return;
  v4 = a4;
  while ( 1 )
  {
    v8 = *(_BYTE *)(a1 + 168);
    --v4;
    v9 = v8 == -1;
    v10 = v8 + 1;
    *(_BYTE *)(a1 + 168) = v10;
    if ( !v9 )
      break;
    *(_BYTE *)(a1 + 168) = -1;
LABEL_8:
    if ( !v4 )
      goto LABEL_11;
  }
  if ( v10 != *(_BYTE *)(a1 + 603) )
  {
    if ( v10 == 1 )
      TcpStartTimerTcbAndTraceInternal(a1, 2, *(unsigned __int16 *)(a1 + 600), a3, a2, 2);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 116) |= 0x8000u;
  TcpTcbDelay(a1, a2);
LABEL_11:
  if ( v4 )
  {
    v11 = *(unsigned __int8 *)(a1 + 168);
    if ( (unsigned int)(v4 + v11) <= 0xFF )
      *(_BYTE *)(a1 + 168) = v4 + v11;
    else
      *(_BYTE *)(a1 + 168) = -1;
  }
}
