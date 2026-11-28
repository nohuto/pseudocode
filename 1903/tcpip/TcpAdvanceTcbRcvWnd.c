/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C0026F70
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C0138C70 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C0138CC4 (WPP_SF_qDd.c)
 *     TcpSwitchTcbInput @ 0x1C014BEB4 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // r9d
  __int64 v5; // rax
  __int16 v6; // cx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rcx
  char v11; // r8
  __int64 v13; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( (*(_WORD *)(a1 + 616) & 0x100) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_7f8ae3d2ea773fbfcfd0e1d93e2a1385_Traceguids, a1, a2);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 728) + 64LL) + 8LL) += v3;
  }
  v4 = v3 + *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 360) = v4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LODWORD(v13) = v3;
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_7f8ae3d2ea773fbfcfd0e1d93e2a1385_Traceguids, a1, v13, v4);
  }
  *(_DWORD *)(a1 + 376) -= v3;
  if ( (*(_BYTE *)(a1 + 616) & 1) != 0 )
    *(_QWORD *)(**(_QWORD **)(a1 + 728) + 48LL) += v3;
  LOBYTE(v5) = *(_BYTE *)(a1 + 633);
  if ( (v5 & 0x20) != 0 )
    return v5;
  v6 = *(_WORD *)(a1 + 120);
  if ( (v6 & 0x80u) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 116);
    v9 = *(_DWORD *)(a1 + 360);
    if ( (v8 & 0x4000000) != 0 )
    {
      if ( *(_DWORD *)(a1 + 368) - v9 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v8 & 0xFBFFFFFF;
        *(_WORD *)(a1 + 120) = v6 & 0xFF7F;
        TcpSwitchTcbInput(a1);
        v11 = *(_BYTE *)(a1 + 634);
        v5 = a1 + 392;
        if ( (v11 & 4) == 0 )
          v5 = *(_QWORD *)(a1 + 496);
        if ( !*(_QWORD *)(v5 + 24) )
          *(_BYTE *)(a1 + 634) = v11 | 0x80;
        return v5;
      }
      LOBYTE(v5) = *(_BYTE *)(a1 + 634);
      v10 = a1 + 392;
      if ( (v5 & 4) == 0 )
        goto LABEL_27;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 364) - v9 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v8 | 0x4000000;
        TcpSwitchTcbInput(a1);
      }
      LOBYTE(v5) = *(_BYTE *)(a1 + 634);
      v10 = a1 + 392;
      if ( (v5 & 4) == 0 )
LABEL_27:
        v10 = *(_QWORD *)(a1 + 496);
    }
    if ( *(_QWORD *)(v10 + 24) )
      return v5;
    goto LABEL_11;
  }
  LOBYTE(v5) = *(_BYTE *)(a1 + 634);
  if ( (v5 & 4) != 0 )
    v7 = a1 + 392;
  else
    v7 = *(_QWORD *)(a1 + 496);
  if ( !v7 || !*(_QWORD *)(v7 + 24) )
  {
LABEL_11:
    LOBYTE(v5) = v5 & 0x7F;
    *(_BYTE *)(a1 + 634) = v5;
  }
  return v5;
}
