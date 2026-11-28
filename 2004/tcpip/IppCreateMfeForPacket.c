/*
 * XREFs of IppCreateMfeForPacket @ 0x1C0175154
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C01755EC (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateAndInsertMfeUnderLock @ 0x1C0174E84 (IppCreateAndInsertMfeUnderLock.c)
 *     IppCreateCopyPacketForForwarding @ 0x1C0174F5C (IppCreateCopyPacketForForwarding.c)
 *     IppDereferenceMfe @ 0x1C0175340 (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C0175464 (IppEnqueuePacketToMfeUnderLock.c)
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 inserted; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int128 *CopyPacketForForwarding; // rax

  inserted = IppCreateAndInsertMfeUnderLock();
  v7 = 0;
  v8 = inserted;
  if ( !inserted )
    return 3221225473LL;
  *(_DWORD *)(inserted + 60) = 1;
  CopyPacketForForwarding = IppCreateCopyPacketForForwarding(a4, *(char **)(a1 + 40));
  if ( CopyPacketForForwarding )
    IppEnqueuePacketToMfeUnderLock(v8, CopyPacketForForwarding);
  else
    v7 = -1073741823;
  IppDereferenceMfe(v8);
  return v7;
}
