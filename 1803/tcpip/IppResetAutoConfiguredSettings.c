/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x1C007F308
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1C007DEF0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0086110 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01494AC (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1C014A840 (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C007CFFC (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0085C44 (Ipv4pResetAutoConfiguredRoutes.c)
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    Ipv4pResetAutoConfiguredRoutes();
  else
    Ipv6pResetAutoConfiguredSettings(a1, a2);
}
