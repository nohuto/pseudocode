/*
 * XREFs of IppReferencePath @ 0x1C002EEB8
 * Callers:
 *     IppPendPacket @ 0x1C002ED30 (IppPendPacket.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C014C95C (IppAddBandwidthListenerUnderLock.c)
 *     IppFindPathUnderLock @ 0x1C014DEAC (IppFindPathUnderLock.c)
 *     IppUpdatePathNotification @ 0x1C0150A30 (IppUpdatePathNotification.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C015F09C (IppChangePathOffloadMappingHelper.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C015F160 (IppDeferUpdatePathOffloadState.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015F9B4 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015FCDC (IppUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReferencePath(__int64 a1)
{
  signed __int32 v1; // r9d
  __int64 v2; // rdx
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 136), 1u);
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = (unsigned int)(v1 + 1);
  *(_DWORD *)(a1 + 140) = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  return result;
}
