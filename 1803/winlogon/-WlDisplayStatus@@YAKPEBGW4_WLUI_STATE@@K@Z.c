/*
 * XREFs of ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005245C
 * Callers:
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140020AEC (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140049F20 (-DisplayMessage_Callback@@YAXPEAXPEBG@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x140002EA0 (IsWinLogonExtPresent.c)
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 *     WPP_SF_SD @ 0x140029BB8 (WPP_SF_SD.c)
 *     WluiDisplayStatus @ 0x14006AAC0 (WluiDisplayStatus.c)
 */

__int64 __fastcall WlDisplayStatus(const wchar_t *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v7; // ebx

  if ( !IsWinLogonExtPresent() )
    return 0LL;
  v7 = WluiDisplayStatus(a1, a2, a3);
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids,
        a1);
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_66ca2ea141b031787ddea76868b1db07_Traceguids, a1);
  }
  return v7;
}
