/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C00A787C
 * Callers:
 *     IppValidateSettingsOnReconnectWorker @ 0x1C009F670 (IppValidateSettingsOnReconnectWorker.c)
 *     IpFlcUpdateSubInterface @ 0x1C00A3BC0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01776B0 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C0178338 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00A2080 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00B1AD8 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings(a1, a2);
}
