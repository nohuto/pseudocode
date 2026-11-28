/*
 * XREFs of IppDereferenceNlClient @ 0x1C007F108
 * Callers:
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008F320 (IppNotifyInterfaceChangeToNlClients.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0091210 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x1C00AEEF8 (IppNotifyCompartmentChangeToNlClients.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00C8290 (IpFlcIndicateOffloadEvent.c)
 *     IpNlpDereferenceInterface @ 0x1C00D4E10 (IpNlpDereferenceInterface.c)
 *     IpFlcIndicateWakeEvent @ 0x1C01776D0 (IpFlcIndicateWakeEvent.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0177930 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C017E450 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     IppDetachNlClientComplete @ 0x1C0190780 (IppDetachNlClientComplete.c)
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
