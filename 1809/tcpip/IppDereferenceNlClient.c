/*
 * XREFs of IppDereferenceNlClient @ 0x1C00AD414
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0077F60 (IppDeliverListToProtocol.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0083AE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00ACFC0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00BCFB8 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00BE47C (IppNotifyCompartmentChangeToNlClients.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00D36B0 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C00E0A90 (IpNlpDereferenceInterface.c)
 *     IppValidateHeaderChain @ 0x1C00E47FC (IppValidateHeaderChain.c)
 *     IpFlcIndicateWakeEvent @ 0x1C01762F0 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0176540 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017C9FC (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C018F560 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppDereferenceNlClient(_QWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(*a1 + 72LL * *(unsigned __int16 *)(a1[5] + 4LL) + 548),
                           0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return IppDetachNlClientComplete(a1);
  return result;
}
