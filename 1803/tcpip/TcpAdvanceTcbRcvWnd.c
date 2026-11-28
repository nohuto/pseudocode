/*
 * XREFs of TcpAdvanceTcbRcvWnd @ 0x1C0093618
 * Callers:
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 * Callees:
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 *     TcpSwitchTcbInput @ 0x1C010FF24 (TcpSwitchTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C011077C (TcpRtbNotifyDelivery.c)
 */

PDEVICE_OBJECT *__fastcall TcpAdvanceTcbRcvWnd(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // r8d
  PDEVICE_OBJECT *result; // rax
  _DEVICE_OBJECT *v6; // r9
  __int16 v7; // dx
  int v8; // ecx
  int v9; // r8d
  _DEVICE_OBJECT *v10; // r9

  v2 = a2;
  if ( (*(_WORD *)(a1 + 592) & 0x100) != 0 )
    TcpRtbNotifyDelivery(a1, a2);
  v4 = v2 + *(_DWORD *)(a1 + 344);
  *(_DWORD *)(a1 + 344) = v4;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      result = (PDEVICE_OBJECT *)WPP_SF_qDd(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   10LL,
                                   &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
                                   a1,
                                   v2,
                                   v4);
  }
  *(_DWORD *)(a1 + 360) -= v2;
  if ( (*(_BYTE *)(a1 + 592) & 1) != 0 )
  {
    result = *(PDEVICE_OBJECT **)(a1 + 696);
    *((_QWORD *)*result + 6) += v2;
  }
  v6 = 0LL;
  if ( *(char *)(a1 + 609) >= 0 )
  {
    v7 = *(_WORD *)(a1 + 120);
    if ( (v7 & 0x100) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 116);
      v9 = *(_DWORD *)(a1 + 344);
      if ( (v8 & 0x10000000) != 0 )
      {
        if ( *(_DWORD *)(a1 + 352) - v9 <= 0 )
        {
          *(_DWORD *)(a1 + 116) = v8 & 0xEFFFFFFF;
          *(_WORD *)(a1 + 120) = v7 & 0xFEFF;
          TcpSwitchTcbInput(a1);
          result = (PDEVICE_OBJECT *)(a1 + 376);
          if ( (*(_BYTE *)(a1 + 610) & 0x10) == 0 )
            result = *(PDEVICE_OBJECT **)(a1 + 480);
          if ( result[3] == v10 )
            *(_BYTE *)(a1 + 611) |= 2u;
          return result;
        }
      }
      else if ( *(_DWORD *)(a1 + 348) - v9 <= 0 )
      {
        *(_DWORD *)(a1 + 116) = v8 | 0x10000000;
        TcpSwitchTcbInput(a1);
      }
      result = (PDEVICE_OBJECT *)(a1 + 376);
      if ( (*(_BYTE *)(a1 + 610) & 0x10) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 480);
    }
    else
    {
      result = (PDEVICE_OBJECT *)(a1 + 376);
      if ( (*(_BYTE *)(a1 + 610) & 0x10) == 0 )
        result = *(PDEVICE_OBJECT **)(a1 + 480);
      if ( !result )
        goto LABEL_12;
    }
    if ( result[3] == v6 )
LABEL_12:
      *(_BYTE *)(a1 + 611) &= ~2u;
  }
  return result;
}
