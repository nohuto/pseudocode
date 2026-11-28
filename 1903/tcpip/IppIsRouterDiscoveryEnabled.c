/*
 * XREFs of IppIsRouterDiscoveryEnabled @ 0x1C0097E44
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C0097574 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C009B8A0 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsRouterDiscoveryEnabled(__int64 a1)
{
  int v1; // eax
  char v2; // dl

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x20) == 0 )
    return 0;
  v1 = *(_DWORD *)(a1 + 416);
  v2 = 1;
  if ( v1 != 1 && (v1 != 2 || (*(_BYTE *)(a1 + 401) & 0x10) == 0) )
    return 0;
  return v2;
}
