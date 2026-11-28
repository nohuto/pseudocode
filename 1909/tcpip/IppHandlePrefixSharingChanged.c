/*
 * XREFs of IppHandlePrefixSharingChanged @ 0x1C0178C80
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppResetAutoConfiguredSettings @ 0x1C0095460 (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C009DD64 (IppStartRouterDiscovery.c)
 *     IppDeleteSitePrefixes @ 0x1C017B778 (IppDeleteSitePrefixes.c)
 */

void __fastcall IppHandlePrefixSharingChanged(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 404) & 1) != 0 )
    IppResetAutoConfiguredSettings(a1, 0LL);
  else
    IppDeleteSitePrefixes(*(_QWORD *)a1, a1, 1LL);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
