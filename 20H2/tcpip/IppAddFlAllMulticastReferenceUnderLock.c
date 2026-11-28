/*
 * XREFs of IppAddFlAllMulticastReferenceUnderLock @ 0x1C0150E64
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x1C008C538 (IppUpdateInterface.c)
 *     IpFlcAddInterface @ 0x1C014F290 (IpFlcAddInterface.c)
 *     IppAddAllMulticastReference @ 0x1C0150DB4 (IppAddAllMulticastReference.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C015510C (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddFlAllMulticastReferenceUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r9d

  ++*(_DWORD *)(a1 + 444);
  v3 = 0;
  if ( *(_DWORD *)(a1 + 444) == 1 )
    return (unsigned int)IppUpdateFlPacketFilter(a1, a2, a3);
  return v3;
}
