/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C0152BE8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppResetAutoConfiguredSettings @ 0x1C008DA8C (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C008DC34 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x1C01577D0 (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 412) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1LL);
  if ( (*(_BYTE *)(a1 + 409) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
