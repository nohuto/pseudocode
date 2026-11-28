/*
 * XREFs of WPP_SF_sL @ 0x18001C7B0
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x1800039E0 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sL(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
           96LL,
           "PENSERVICE_CServiceModule::HandlerEx");
}
