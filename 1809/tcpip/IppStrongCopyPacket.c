/*
 * XREFs of IppStrongCopyPacket @ 0x1C0186E38
 * Callers:
 *     IppCreateCopyPacketForForwarding @ 0x1C00E48D8 (IppCreateCopyPacketForForwarding.c)
 *     IpGetSessionInformationCopy @ 0x1C017E9AC (IpGetSessionInformationCopy.c)
 * Callees:
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppCopyPacket @ 0x1C0098DA0 (IppCopyPacket.c)
 *     IppCleanupSendState @ 0x1C009B0AC (IppCleanupSendState.c)
 *     IppCopyNetBufferListInfo @ 0x1C00B082C (IppCopyNetBufferListInfo.c)
 *     IppCopySendState @ 0x1C017F0E8 (IppCopySendState.c)
 */

_QWORD *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  _QWORD *result; // rax
  __int64 v5; // rax
  _QWORD *v6; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
    return 0LL;
  v5 = IppCopyPacket(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), (__int128 **)a1);
  v6 = (_QWORD *)v5;
  if ( !v5 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, v5) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v6);
    IppFreePacket((__int64)v6);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v6;
  v6[1] = v3;
  return result;
}
