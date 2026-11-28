/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C00D8144
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 * Callees:
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 *     TcpSwitchTcbInput @ 0x1C014A284 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // r8d
  __int64 v5; // rax
  __int16 v6; // dx
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // r8d
  char v10; // r8

  v3 = a2;
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
    TcpRtbNotifyDelivery(a1, a2);
  v4 = v3 + *(_DWORD *)(a1 + 408);
  *(_DWORD *)(a1 + 408) = v4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_338beb27c01c3021888c03026e318916_Traceguids, a1, v3, v4);
  }
  *(_DWORD *)(a1 + 424) -= v3;
  if ( (*(_BYTE *)(a1 + 664) & 1) != 0 )
    *(_QWORD *)(**(_QWORD **)(a1 + 768) + 48LL) += v3;
  LOBYTE(v5) = *(_BYTE *)(a1 + 681);
  if ( (v5 & 0x20) == 0 )
  {
    v6 = *(_WORD *)(a1 + 120);
    if ( (v6 & 0x80u) == 0 )
    {
      LOBYTE(v5) = *(_BYTE *)(a1 + 682);
      v7 = a1 + 440;
      if ( (v5 & 4) == 0 )
        v7 = *(_QWORD *)(a1 + 544);
      if ( !v7 )
      {
LABEL_12:
        LOBYTE(v5) = v5 & 0x7F;
        *(_BYTE *)(a1 + 682) = v5;
        return v5;
      }
LABEL_14:
      if ( *(_QWORD *)(v7 + 24) )
        return v5;
      goto LABEL_12;
    }
    v8 = *(_DWORD *)(a1 + 116);
    v9 = *(_DWORD *)(a1 + 408);
    if ( (v8 & 0x4000000) == 0 )
    {
      if ( *(_DWORD *)(a1 + 412) - v9 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v8 | 0x4000000;
        TcpSwitchTcbInput(a1);
      }
      goto LABEL_21;
    }
    if ( *(_DWORD *)(a1 + 416) - v9 > 0 )
    {
LABEL_21:
      LOBYTE(v5) = *(_BYTE *)(a1 + 682);
      v7 = a1 + 440;
      if ( (v5 & 4) == 0 )
        v7 = *(_QWORD *)(a1 + 544);
      goto LABEL_14;
    }
    *(_DWORD *)(a1 + 116) = v8 & 0xFBFFFFFF;
    *(_WORD *)(a1 + 120) = v6 & 0xFF7F;
    TcpSwitchTcbInput(a1);
    v10 = *(_BYTE *)(a1 + 682);
    v5 = a1 + 440;
    if ( (v10 & 4) == 0 )
      v5 = *(_QWORD *)(a1 + 544);
    if ( !*(_QWORD *)(v5 + 24) )
      *(_BYTE *)(a1 + 682) = v10 | 0x80;
  }
  return v5;
}
