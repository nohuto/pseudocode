/*
 * XREFs of ?OnWNFNotification@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x14003B9D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

__int64 __fastcall OnWNFNotification(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, void **a4, int *a5)
{
  void *v5; // rbx

  v5 = *a4;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_199de22d4e9934ba0fd6a46dfe4e7c70_Traceguids, *a5);
  }
  SetEvent(v5);
  return 0LL;
}
