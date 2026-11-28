/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C0065E50
 * Callers:
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpInspectReceive @ 0x1C005C36C (TcpInspectReceive.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpInjectReceive @ 0x1C01099C8 (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qd @ 0x1C0100318 (WPP_SF_qd.c)
 *     WPP_SF_qDd @ 0x1C010036C (WPP_SF_qDd.c)
 *     TcpSwitchTcbInput @ 0x1C01175D8 (TcpSwitchTcbInput.c)
 */

void __fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v4; // r9d
  __int16 v5; // cx
  char v6; // al
  __int64 v7; // rcx
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rcx
  char v11; // r8
  __int64 v12; // rax

  v3 = a2;
  if ( (*(_WORD *)(a1 + 664) & 0x100) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_72af69b37e7e39830a870693a0b84fdf_Traceguids, a1, a2);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 784) + 64LL) + 8LL) += v3;
  }
  v4 = v3 + *(_DWORD *)(a1 + 408);
  *(_DWORD *)(a1 + 408) = v4;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_72af69b37e7e39830a870693a0b84fdf_Traceguids, a1, v3, v4);
  }
  *(_DWORD *)(a1 + 424) -= v3;
  if ( (*(_BYTE *)(a1 + 664) & 1) != 0 )
    *(_QWORD *)(**(_QWORD **)(a1 + 784) + 48LL) += v3;
  if ( (*(_BYTE *)(a1 + 681) & 0x20) != 0 )
    return;
  v5 = *(_WORD *)(a1 + 120);
  if ( (v5 & 0x80u) == 0 )
  {
    v6 = *(_BYTE *)(a1 + 682);
    if ( (v6 & 4) != 0 )
      v7 = a1 + 440;
    else
      v7 = *(_QWORD *)(a1 + 544);
    if ( !v7 || !*(_QWORD *)(v7 + 24) )
      goto LABEL_11;
    return;
  }
  v8 = *(_DWORD *)(a1 + 116);
  v9 = *(_DWORD *)(a1 + 408);
  if ( (v8 & 0x4000000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 416) - v9 <= 0 )
    {
      *(_DWORD *)(a1 + 116) = v8 & 0xFBFFFFFF;
      *(_WORD *)(a1 + 120) = v5 & 0xFF7F;
      TcpSwitchTcbInput(a1);
      v11 = *(_BYTE *)(a1 + 682);
      v12 = a1 + 440;
      if ( (v11 & 4) == 0 )
        v12 = *(_QWORD *)(a1 + 544);
      if ( !*(_QWORD *)(v12 + 24) )
        *(_BYTE *)(a1 + 682) = v11 | 0x80;
      return;
    }
    v6 = *(_BYTE *)(a1 + 682);
    v10 = a1 + 440;
    if ( (v6 & 4) != 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(a1 + 412) - v9 <= 0 )
  {
    *(_DWORD *)(a1 + 116) = v8 | 0x4000000;
    TcpSwitchTcbInput(a1);
  }
  v6 = *(_BYTE *)(a1 + 682);
  v10 = a1 + 440;
  if ( (v6 & 4) == 0 )
LABEL_27:
    v10 = *(_QWORD *)(a1 + 544);
LABEL_28:
  if ( !*(_QWORD *)(v10 + 24) )
LABEL_11:
    *(_BYTE *)(a1 + 682) = v6 & 0x7F;
}
