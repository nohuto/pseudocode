/*
 * XREFs of WPP_SF_sL @ 0x18001D8EC
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003760 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sL(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
           94LL,
           "PENSERVICE_CServiceModule::HandlerEx");
}
