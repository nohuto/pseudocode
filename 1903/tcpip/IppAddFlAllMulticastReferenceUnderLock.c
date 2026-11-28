/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C01783D0
 * Callers:
 *     IppUpdateInterface @ 0x1C0097D0C (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C00ABD00 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C0178320 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C017A7B0 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 436);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 436) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
