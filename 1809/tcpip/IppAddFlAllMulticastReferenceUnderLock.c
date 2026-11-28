/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C01769B4
 * Callers:
 *     IppUpdateInterface @ 0x1C00A47DC (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C0176910 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0178B20 (IppUpdateFlPacketFilter.c)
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
