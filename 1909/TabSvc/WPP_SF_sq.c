/*
 * XREFs of WPP_SF_sq @ 0x18001C9F8
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001814C (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sq(__int64 a1, unsigned __int16 a2)
{
  return EtwTraceMessage(
           a1,
           43LL,
           &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
           a2,
           "PENSERVICE_CServiceModule::ServiceMainBegin");
}
