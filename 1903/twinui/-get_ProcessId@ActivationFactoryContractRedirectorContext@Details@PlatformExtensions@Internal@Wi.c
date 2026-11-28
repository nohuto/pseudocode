/*
 * XREFs of ?get_ProcessId@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAJPEAK@Z @ 0x180090FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::get_ProcessId(
        CDevicesFlow *this,
        DEVICESFLOW_FLAGS *pflags)
{
  *pflags = *(DEVICESFLOW_FLAGS *)this->_guidID.Data4;
  return 0LL;
}
