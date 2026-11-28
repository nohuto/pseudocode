/*
 * XREFs of PciFpbFdoInitializeNode @ 0x1C005BE98
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003AE50 (PciProcessNewBridgedBus.c)
 *     PciFpbPdoInitializeNode @ 0x1C005C494 (PciFpbPdoInitializeNode.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbFdopRootCheckFpbRequirements @ 0x1C0036384 (PciFpbFdopRootCheckFpbRequirements.c)
 *     PciFpbFdopInitializeRootResources @ 0x1C005BFE8 (PciFpbFdopInitializeRootResources.c)
 *     PciFpbFdopInsertNodeToTree @ 0x1C005C030 (PciFpbFdopInsertNodeToTree.c)
 */

__int64 __fastcall PciFpbFdoInitializeNode(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbx
  int v6; // eax

  v3 = a1 + 992;
  memset((void *)(a1 + 1000), 0, 0xF8uLL);
  *(_QWORD *)v3 = a1;
  KeInitializeEvent((PRKEVENT)(v3 + 168), SynchronizationEvent, 1u);
  if ( a2 )
  {
    *(_DWORD *)(v3 + 48) = a2[15];
    *(_QWORD *)(v3 + 208) = PciFpbPdoReadCapabilityByOffset;
    *(_QWORD *)(v3 + 216) = PciFpbPdoWriteCapabilityByOffset;
    *(_QWORD *)(v3 + 224) = PciFpbPdoGetResourceDescriptor;
    *(_QWORD *)(v3 + 232) = PciFpbPdoSetResourceDescriptor;
    *(_QWORD *)(v3 + 240) = PciFpbPdoCommitResourceDescriptor;
    *(_QWORD *)(v3 + 248) = PciFpbPdoGetCurrentResourceList;
    *(_QWORD *)(v3 + 200) = a2;
    PciFpbFdopInsertNodeToTree(*(_QWORD *)(*(_QWORD *)a2 + 128LL) + 992LL, v3);
  }
  else
  {
    if ( !PciFpbFdopRootCheckFpbRequirements((_QWORD *)a1) )
    {
      *(_QWORD *)v3 = 0LL;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
      return 3221225659LL;
    }
    v6 = *(_DWORD *)(v3 + 48);
    *(_DWORD *)(v3 + 192) |= 2u;
    *(_QWORD *)(v3 + 8) = v3;
    *(_DWORD *)(v3 + 48) = v6 & 0xF0000008 | 0x9900557;
    PciFpbFdopInitializeRootResources(v3);
  }
  *(_DWORD *)(v3 + 192) |= 1u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x800000000uLL);
  return 0LL;
}
