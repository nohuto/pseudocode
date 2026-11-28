/*
 * XREFs of IPSecGetCryptoProcessedLength @ 0x1C024F7BC
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0250290 (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x1C025034C (IPSecSendOffload.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C015DAB8 (IppGetSegmentationOffloadPacketCount.c)
 *     IPSecIsAhSa @ 0x1C023F13C (IPSecIsAhSa.c)
 *     IPSecIsEspSa @ 0x1C023F1AC (IPSecIsEspSa.c)
 *     IPsecGetEspOverhead @ 0x1C0250938 (IPsecGetEspOverhead.c)
 */

__int64 __fastcall IPSecGetCryptoProcessedLength(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rax
  int v4; // esi
  int SegmentationOffloadPacketCount; // edi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  char v11; // r9

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  SegmentationOffloadPacketCount = 0;
  while ( v3 )
  {
    v4 += *((_DWORD *)v3 + 6);
    v3 = (__int64 *)*v3;
    ++SegmentationOffloadPacketCount;
  }
  v9 = (unsigned int)IPSecIsEspSa(a2) != 0 ? v4 : 0;
  if ( (unsigned int)IPSecIsAhSa(v10) )
  {
    if ( v11 && (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x1000) != 0 )
      SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v9 += v4 + a3 * SegmentationOffloadPacketCount;
    if ( (unsigned int)IPSecIsEspSa(a2) )
      v9 += SegmentationOffloadPacketCount * IPsecGetEspOverhead();
  }
  return v9;
}
