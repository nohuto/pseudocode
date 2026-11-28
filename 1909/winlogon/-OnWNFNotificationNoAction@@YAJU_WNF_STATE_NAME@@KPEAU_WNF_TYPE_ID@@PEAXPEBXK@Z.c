/*
 * XREFs of ?OnWNFNotificationNoAction@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1400329F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

__int64 __fastcall OnWNFNotificationNoAction(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_7dff9dc9afdb31044e4a3cd816c1d30f_Traceguids);
  }
  return 0LL;
}
