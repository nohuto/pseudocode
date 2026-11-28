/*
 * XREFs of NetioGetDataBufferIfSafe @ 0x1C009B2A4
 * Callers:
 *     IppFillChecksumAtOffset @ 0x1C009B250 (IppFillChecksumAtOffset.c)
 *     IppBuildFirstHeader @ 0x1C015C330 (IppBuildFirstHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C015CB68 (IppGetContiguousIpHeader.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015D7F0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppForwardPacketsPostInspection @ 0x1C015EB20 (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015F2B8 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IPsecInsertIPHeader @ 0x1C017FC74 (IPsecInsertIPHeader.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0189B70 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C0189E30 (Ipv4pUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  int v6; // r9d
  char *v7; // rdx
  char *result; // rax
  char *v9; // rax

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
    v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
    v6 = *(_DWORD *)(a1 + 16);
    v7 = v9;
  }
  result = &v7[v6];
  if ( ((a3 - 1) & (unsigned int)result) != 0 )
    return 0LL;
  return result;
}
