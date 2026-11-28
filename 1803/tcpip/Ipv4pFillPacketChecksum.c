/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x1C017AE94
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0153F00 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x1C0163D40 (IpIpsProviderComputeIpv4Checksum.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C017ADB0 (IppInspectFillIpv4PacketChecksum.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 * Callees:
 *     tcpxsum @ 0x1C0094F80 (tcpxsum.c)
 */

__int64 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  _BYTE *v3; // rax
  __int64 v4; // rdx
  char *v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rcx
  char *v8; // rax
  int v9; // ecx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(_BYTE **)(v2 + 24);
  else
    v3 = MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  v4 = *(unsigned int *)(a1 + 16);
  v5 = &v3[v4];
  v6 = (unsigned __int8)(4 * (v3[v4] & 0xF));
  if ( v6 > 0x14 )
  {
    v7 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
    {
      v8 = *(char **)(v7 + 24);
    }
    else
    {
      v8 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u);
      LODWORD(v4) = *(_DWORD *)(a1 + 16);
    }
    v5 = &v8[(unsigned int)v4];
  }
  *((_WORD *)v5 + 5) = 0;
  v9 = (unsigned __int16)tcpxsum(0, v5, v6);
  result = 0LL;
  if ( v9 != 0xFFFF )
    LOWORD(v9) = ~(_WORD)v9;
  *((_WORD *)v5 + 5) = v9;
  return result;
}
