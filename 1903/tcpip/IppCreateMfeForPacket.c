/*
 * XREFs of IppCreateMfeForPacket @ 0x1C0192AD0
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C0192F64 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppCreateCopyPacketForForwarding @ 0x1C00D42AC (IppCreateCopyPacketForForwarding.c)
 *     IppCreateAndInsertMfeUnderLock @ 0x1C01928AC (IppCreateAndInsertMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1C0192CBC (IppDereferenceMfe.c)
 *     IppEnqueuePacketToMfeUnderLock @ 0x1C0192DE0 (IppEnqueuePacketToMfeUnderLock.c)
 */

__int64 __fastcall IppCreateMfeForPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 inserted; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  char *CopyPacketForForwarding; // rax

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
