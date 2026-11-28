/*
 * XREFs of NetioGetDataBufferIfSafe @ 0x1C0154A88
 * Callers:
 *     IppBuildFirstHeader @ 0x1C0152B1C (IppBuildFirstHeader.c)
 *     IppFillChecksumAtOffset @ 0x1C015302C (IppFillChecksumAtOffset.c)
 *     IppGetContiguousIpHeader @ 0x1C0153354 (IppGetContiguousIpHeader.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0153F00 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppForwardPacketsPostInspection @ 0x1C0155034 (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C01558C0 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IPsecInsertIPHeader @ 0x1C0172610 (IPsecInsertIPHeader.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C017C02C (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C017C33C (Ipv4pUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  int v6; // r9d
  char *v7; // rdx
  char *v8; // rax
  char *result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a1 + 16);
  if ( *(_DWORD *)(v5 + 40) - v6 < a2 )
    return 0LL;
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
  {
    v7 = *(char **)(v5 + 24);
  }
  else
  {
    v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = *(_DWORD *)(a1 + 16);
    v7 = v8;
  }
  result = &v7[v6];
  if ( ((a3 - 1) & (unsigned int)result) != 0 )
    return 0LL;
  return result;
}
