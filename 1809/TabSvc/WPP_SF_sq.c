/*
 * XREFs of WPP_SF_sq @ 0x18001DB34
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1, unsigned __int16 a2)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
           a2,
           "PENSERVICE_CServiceModule::ServiceMainBegin");
}
