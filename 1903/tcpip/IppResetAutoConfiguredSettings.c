/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C0093D90
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00930E0 (IppValidateSettingsOnReconnectWorker.c)
 *     IpFlcUpdateSubInterface @ 0x1C0095E80 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0179290 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0179F50 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0092488 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009B8A0 (Ipv6pResetAutoConfiguredSettings.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, __int64 a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
