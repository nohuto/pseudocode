/*
 * XREFs of PciFpbFdopInitializeNode @ 0x1C005A148
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C0040F40 (PciProcessNewBridgedBus.c)
 *     PciFpbPdoInitializeNode @ 0x1C005A734 (PciFpbPdoInitializeNode.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 *     PciFpbFdopInitializeRootResources @ 0x1C005A264 (PciFpbFdopInitializeRootResources.c)
 *     PciFpbFdopInsertNodeToTree @ 0x1C005A318 (PciFpbFdopInsertNodeToTree.c)
 */

__int64 __fastcall PciFpbFdopInitializeNode(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v5; // eax

  v2 = a1 + 944;
  memset((void *)(a1 + 944), 0, 0x108uLL);
  *(_QWORD *)v2 = a1;
  KeInitializeEvent((PRKEVENT)(v2 + 176), SynchronizationEvent, 1u);
  if ( a2 )
  {
    *(_DWORD *)(v2 + 48) = a2[15];
    *(_QWORD *)(v2 + 216) = PciFpbPdoReadCapabilityByOffset;
    *(_QWORD *)(v2 + 224) = PciFpbPdoWriteCapabilityByOffset;
    *(_QWORD *)(v2 + 232) = PciFpbPdoGetResourceDescriptor;
    *(_QWORD *)(v2 + 240) = PciFpbPdoSetResourceDescriptor;
    *(_QWORD *)(v2 + 248) = PciFpbPdoCommitResourceDescriptor;
    *(_QWORD *)(v2 + 256) = PciFpbPdoGetCurrentResourceList;
    *(_QWORD *)(v2 + 208) = a2;
    PciFpbFdopInsertNodeToTree(*(_QWORD *)(*(_QWORD *)a2 + 80LL) + 944LL, v2);
  }
  else
  {
    v5 = *(_DWORD *)(v2 + 48);
    *(_DWORD *)(v2 + 200) |= 2u;
    *(_QWORD *)(v2 + 8) = v2;
    *(_DWORD *)(v2 + 48) = v5 & 0xF0000008 | 0x9900557;
    PciFpbFdopInitializeRootResources(v2);
  }
  *(_DWORD *)(v2 + 200) |= 1u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x1000000000uLL);
  return 0LL;
}
