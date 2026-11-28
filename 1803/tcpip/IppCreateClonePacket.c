/*
 * XREFs of IppCreateClonePacket @ 0x1C0087384
 * Callers:
 *     IppCreateClonePacketForRaw @ 0x1C0056960 (IppCreateClonePacketForRaw.c)
 *     IppCreateStrongClonePacket @ 0x1C00872BC (IppCreateStrongClonePacket.c)
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0154C34 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015603C (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 */

__int128 *__fastcall IppCreateClonePacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v7; // rbx
  __int128 *v8; // rcx
  __int128 *result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  v7 = NetioAllocateAndReferenceCloneNetBufferList(v4, 0LL, a3, a4);
  if ( v7 )
  {
    v8 = IppCopyPacket(a2, a1);
    if ( v8 )
    {
      *(_DWORD *)(v7 + 136) |= *(_DWORD *)(v4 + 136) & 0x41000000;
      result = v8;
      *((_QWORD *)v8 + 1) = v7;
      return result;
    }
    NetioDereferenceNetBufferList(v7, 0LL);
  }
  return 0LL;
}
