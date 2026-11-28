/*
 * XREFs of ?_StopServiceAsync@CServiceModule@@AEAAHXZ @ 0x18001C2F8
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003760 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::_StopServiceAsync(CServiceModule *this)
{
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      65LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::_StopServiceAsync");
  SetEvent(*(&WaitHandle + 1));
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      66LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::_StopServiceAsync");
  return 1LL;
}
