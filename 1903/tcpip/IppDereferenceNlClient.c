/*
 * XREFs of IppDereferenceNlClient @ 0x1C007E278
 * Callers:
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007CD50 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008DC50 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008FB40 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00AD7D8 (IppNotifyCompartmentChangeToNlClients.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00C5BE0 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C00D24C0 (IpNlpDereferenceInterface.c)
 *     IpFlcIndicateWakeEvent @ 0x1C0177CE0 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177F40 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017EA60 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0190D90 (IppDetachNlClientComplete.c)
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
