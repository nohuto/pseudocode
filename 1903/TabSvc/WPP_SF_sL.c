/*
 * XREFs of WPP_SF_sL @ 0x18001CAA0
 * Callers:
 *     ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x180003A10 (-HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sL(__int64 a1)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
           96LL,
           "PENSERVICE_CServiceModule::HandlerEx");
}
