/*
 * XREFs of IppDereferenceNlClient @ 0x1C0085864
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0030190 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C0047B90 (IppProcessDeliverList.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C00856E4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0090050 (IppNotifyAddressChangeAtPassive.c)
 *     IppDeliverControlToProtocol @ 0x1C00A0960 (IppDeliverControlToProtocol.c)
 *     IppValidateHeaderChain @ 0x1C00A787C (IppValidateHeaderChain.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C01502B0 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcIndicateWakeEvent @ 0x1C01503E0 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C0150880 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C01509D0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015AFB0 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0169AB8 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0173FD0 (IppDetachNlClientComplete.c)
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
