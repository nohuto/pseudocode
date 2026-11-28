/*
 * XREFs of WPP_SF_sq @ 0x18001CCE8
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001837C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1, unsigned __int16 a2)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
           a2,
           "PENSERVICE_CServiceModule::ServiceMainBegin");
}
