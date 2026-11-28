/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C008DA8C
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C008B940 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0094570 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0152BE8 (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C01541CC (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C008B5B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009372C (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings(a1, a2);
}
