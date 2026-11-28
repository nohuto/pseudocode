/*
 * XREFs of PtClientReservePortRange @ 0x1C01B4D38
 * Callers:
 *     InetAcquirePort @ 0x1C006FC78 (InetAcquirePort.c)
 *     AcquirePortReservationWithFlags @ 0x1C00F1B18 (AcquirePortReservationWithFlags.c)
 *     SelectPortFromRange @ 0x1C00F3F58 (SelectPortFromRange.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1C0188478 (WPP_SF_DDDD_ea_1C0188478.c)
 *     WPP_SF_DDDdid @ 0x1C01B50AC (WPP_SF_DDDdid.c)
 *     PtLocalClientReservePortRange @ 0x1C01B53E8 (PtLocalClientReservePortRange.c)
 *     FseProcessPortReserveRequest @ 0x1C01B9104 (FseProcessPortReserveRequest.c)
 */

__int64 __fastcall PtClientReservePortRange(unsigned __int16 *a1, _QWORD *a2, _WORD *a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx

  if ( !a2 || !a3 )
    return (unsigned int)-1073741811;
  *a2 = 0LL;
  *a3 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x12u,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      *((_DWORD *)a1 + 1),
      *a1,
      a1[1],
      *((_DWORD *)a1 + 2));
  if ( g_PortTrackerMode <= 0 )
    goto LABEL_10;
  if ( g_PortTrackerMode <= 2 )
    goto LABEL_15;
  if ( g_PortTrackerMode == 3 )
  {
    v7 = PtLocalClientReservePortRange(a1, a2, a3);
    goto LABEL_18;
  }
  if ( g_PortTrackerMode == 4 )
  {
LABEL_15:
    v8 = *(_QWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 104LL);
    if ( *(_BYTE *)(v8 + 64) )
    {
      v6 = -1073741431;
      goto LABEL_11;
    }
    v7 = FseProcessPortReserveRequest(a1, v8, a2, a3);
LABEL_18:
    v6 = v7;
    goto LABEL_11;
  }
LABEL_10:
  v6 = -1073741661;
LABEL_11:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_DDDdid(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a1[1],
      *a1,
      *((unsigned int *)a1 + 1),
      *a1,
      a1[1],
      v6,
      *a2,
      (unsigned __int16)*a3);
  return v6;
}
