/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C0095460
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00947B0 (IppValidateSettingsOnReconnectWorker.c)
 *     IpFlcUpdateSubInterface @ 0x1C0097550 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0178C80 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0179940 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0093B58 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009CF70 (Ipv6pResetAutoConfiguredSettings.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, __int64 a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
