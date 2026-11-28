/*
 * XREFs of IppFillPathRodUnderLock @ 0x1C00BB1C0
 * Callers:
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     IppFillPathInformation @ 0x1C0075BA0 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C0080724 (CarReleaseCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C00BBBAC (IppGetNextHopFromPathUnderLock.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IppFillPathRodUnderLock(size_t Size, __int64 a2, __int64 a3)
{
  size_t v4; // r14
  __int64 v6; // rdi
  __int64 v7; // rdx
  const void *v8; // rdx
  _QWORD v9[18]; // [rsp+28h] [rbp-39h] BYREF

  v4 = (unsigned int)Size;
  memset(v9, 0, 0x88uLL);
  v9[14] = IppGetNextHopFromPathUnderLock(a2);
  v6 = v9[14];
  IppFillPathInformation(a2, 0LL, (__int64)v9, 0LL);
  *(_DWORD *)a3 = *(_DWORD *)(a2 + 92);
  *(_DWORD *)(a3 + 4) = v9[2];
  *(_DWORD *)(a3 + 8) = HIDWORD(v9[3]);
  *(_DWORD *)(a3 + 12) = v9[4];
  v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(a3 + 16) = 500
                       * (((v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8) - *(_DWORD *)(a2 + 152));
  *(_BYTE *)(a3 + 20) = *(_BYTE *)(a2 + 72);
  *(_BYTE *)(a3 + 21) = *(_BYTE *)(a2 + 40) >> 7;
  *(_QWORD *)(a3 + 24) = v9[6];
  *(_QWORD *)(a3 + 32) = v9[7];
  *(_BYTE *)(a3 + 40) = BYTE1(v9[5]);
  *(_QWORD *)(a3 + 48) = v9[9];
  *(_QWORD *)(a3 + 56) = v9[10];
  *(_BYTE *)(a3 + 64) = BYTE1(v9[8]);
  *(_QWORD *)(a3 + 72) = v9[11];
  *(_QWORD *)(a3 + 80) = v9[12];
  *(_DWORD *)(a3 + 88) = *(_DWORD *)(a2 + 36);
  *(_DWORD *)(a3 + 92) = *(_DWORD *)(a2 + 40);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1701736521 )
      v8 = (const void *)(v6 + 136);
    else
      v8 = **(const void ***)(v6 + 16);
    memmove((void *)(a3 + 96), v8, v4);
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      if ( *(_DWORD *)(v6 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v6);
      }
      else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v6 + 32)) )
      {
        IppCleanupLocalAddress(v6);
      }
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor(v6);
    }
  }
}
