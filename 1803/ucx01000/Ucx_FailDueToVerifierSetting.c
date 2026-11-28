/*
 * XREFs of Ucx_FailDueToVerifierSetting @ 0x1C00021F4
 * Callers:
 *     RootHub_EvtUSBDInterfaceRequest @ 0x1C0006B20 (RootHub_EvtUSBDInterfaceRequest.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000D3A8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Controller_QueryUsbCapability @ 0x1C0010A00 (Controller_QueryUsbCapability.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ucx_FailDueToVerifierSetting(unsigned int a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      return 1;
    }
    else
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      return 0x8000 / a1 > (HIWORD(g_RandomNumberSeed) & 0x7FFF);
    }
  }
  return result;
}
