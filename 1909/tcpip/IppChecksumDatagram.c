/*
 * XREFs of IppChecksumDatagram @ 0x1C008EE10
 * Callers:
 *     IppProcessDeliverList @ 0x1C007B200 (IppProcessDeliverList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008ED44 (IppComputeChecksumForLoopbackPacket.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0091020 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppChecksumNetBufferList @ 0x1C01801C4 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C01819F0 (IppRebuildUpperLayerProtocolChecksum.c)
 *     IppSegmentRscNbl @ 0x1C0189D0C (IppSegmentRscNbl.c)
 *     IgmpReceiveDatagrams @ 0x1C01A5C30 (IgmpReceiveDatagrams.c)
 * Callees:
 *     tcpxsum @ 0x1C00D6FF0 (tcpxsum.c)
 */

__int16 __fastcall IppChecksumDatagram(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int a7)
{
  int v8; // ecx
  unsigned int v10; // esi
  unsigned __int32 v11; // edi
  int v12; // ebx
  unsigned __int32 v13; // eax
  int v14; // ebx
  unsigned int v15; // ebx
  __int64 *v16; // rdi
  char v17; // r14
  int v18; // r15d
  char *v19; // rax
  unsigned int v20; // ebp
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned __int32 v23; // r8d

  v8 = a7;
  v10 = a2;
  if ( a7 )
  {
    v23 = _byteswap_ulong(a2);
    v14 = (unsigned __int16)v23;
    v13 = HIWORD(v23);
    goto LABEL_5;
  }
  if ( a3 && a6 != 1 )
  {
    v11 = _byteswap_ulong(a2);
    v12 = (unsigned __int16)tcpxsum(a7, a3, a5);
    v8 = (a6 << 8) + (unsigned __int16)tcpxsum(0LL, a4, a5);
    v13 = v12 + HIWORD(v11);
    v14 = (unsigned __int16)v11;
LABEL_5:
    v15 = v8 + v13 + v14;
    goto LABEL_6;
  }
  v15 = 0;
LABEL_6:
  if ( a1 )
  {
    v16 = *(__int64 **)(a1 + 8);
    v17 = 0;
    v18 = *(_DWORD *)(a1 + 16);
    if ( v10 )
    {
      while ( 1 )
      {
        v19 = (*((_BYTE *)v16 + 10) & 5) != 0
            ? (char *)v16[3]
            : (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !v19 )
          break;
        v20 = v10;
        if ( *((_DWORD *)v16 + 10) - v18 <= v10 )
          v20 = *((_DWORD *)v16 + 10) - v18;
        v21 = (unsigned __int16)tcpxsum(0LL, &v19[v18], v20);
        if ( (v17 & 1) != 0 )
          v21 = ((unsigned __int8)v21 << 8) + (v21 >> 8);
        v16 = (__int64 *)*v16;
        v15 += v21;
        v17 += v20;
        v18 = 0;
        v10 -= v20;
        if ( !v10 )
          goto LABEL_16;
      }
      LOWORD(v22) = 0;
    }
    else
    {
LABEL_16:
      v22 = ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16) + (unsigned __int16)v15 + HIWORD(v15);
      if ( v22 != 0xFFFF )
        LOWORD(v22) = ~(_WORD)v22;
    }
  }
  else
  {
    LOWORD(v22) = v15 + HIWORD(v15) + ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16);
  }
  return v22;
}
