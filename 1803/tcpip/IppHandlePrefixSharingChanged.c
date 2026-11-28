/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C01494AC
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C007E524 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C007CC7C (IppStartRouterDiscovery.c)
 *     IppResetAutoConfiguredSettings @ 0x1C007F308 (IppResetAutoConfiguredSettings.c)
 *     IppDeleteSitePrefixes @ 0x1C014D5BC (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 404) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1LL);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
