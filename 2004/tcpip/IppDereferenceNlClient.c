/*
 * XREFs of IppDereferenceNlClient @ 0x1C007D134
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0023630 (IpFlcReceivePreValidatedPackets.c)
 *     IppProcessDeliverList @ 0x1C003B6B0 (IppProcessDeliverList.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C007CFB4 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00891A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppDeliverControlToProtocol @ 0x1C00995E0 (IppDeliverControlToProtocol.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C014F690 (IpFlcIndicateOffloadEvent.c)
 *     IpFlcIndicateWakeEvent @ 0x1C014F7C0 (IpFlcIndicateWakeEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C014FC60 (IpNlpDereferenceInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C014FDC0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C015A390 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C0168CE8 (IppNotifyCompartmentChangeToNlClients.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0173200 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall IppDereferenceNlClient(_QWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(
                           (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4LL) << 6)
                                                     + *a1
                                                     + 532),
                           0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return IppDetachNlClientComplete(a1);
  return result;
}
