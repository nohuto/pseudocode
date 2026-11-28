/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C0151FC8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0084F54 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppResetAutoConfiguredSettings @ 0x1C0086BDC (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0086D84 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x1C0156BC0 (IppDeleteSitePrefixes.c)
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
