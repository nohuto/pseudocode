/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C0086BDC
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C0084A90 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C008D580 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0151FC8 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C01535A8 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0084954 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C008C740 (Ipv4pResetAutoConfiguredRoutes.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes();
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
