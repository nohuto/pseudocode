/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x1C00D26BC
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01800F0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x1C018B940 (IpIpsProviderComputeIpv4Checksum.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C01A0C80 (IppInspectFillIpv4PacketChecksum.c)
 * Callees:
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 */

unsigned __int16 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  _BYTE *v3; // rax
  __int64 v4; // rdx
  char *v5; // rbx
  unsigned int v6; // esi
  unsigned __int16 result; // ax
  unsigned __int16 v8; // cx
  __int64 v9; // rcx
  char *v10; // rax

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
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    {
      v10 = *(char **)(v9 + 24);
    }
    else
    {
      v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
      LODWORD(v4) = *(_DWORD *)(a1 + 16);
    }
    v5 = &v10[(unsigned int)v4];
  }
  *((_WORD *)v5 + 5) = 0;
  result = tcpxsum(0LL, v5, v6);
  v8 = result;
  if ( result != 0xFFFF )
  {
    result = ~result;
    v8 = result;
  }
  *((_WORD *)v5 + 5) = v8;
  return result;
}
