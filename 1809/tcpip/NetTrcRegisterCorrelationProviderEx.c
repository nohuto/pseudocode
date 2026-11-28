/*
 * XREFs of NetTrcRegisterCorrelationProviderEx @ 0x1C00B4D58
 * Callers:
 *     TcpipStartTrace @ 0x1C0227B68 (TcpipStartTrace.c)
 *     IdpMainInit @ 0x1C025AB98 (IdpMainInit.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NetTrcRegisterCorrelationProviderEx(__int128 *a1)
{
  NTSTATUS result; // eax

  result = 0;
  if ( Microsoft_Windows_Networking_CorrelationHandle
    || (result = EtwRegister(
                   &Microsoft_Windows_Networking_CorrelationId,
                   Microsoft_Windows_Networking_Correlation_EtwEnableCallback,
                   0LL,
                   &Microsoft_Windows_Networking_CorrelationHandle)) == 0 )
  {
    if ( !a1 )
      a1 = (__int128 *)&Microsoft_Windows_Networking_CorrelationId;
    Microsoft_Windows_Networking_ProviderId = *a1;
  }
  return result;
}
