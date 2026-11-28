/*
 * XREFs of IppStrongCopyPacket @ 0x1C015DCE4
 * Callers:
 *     IpGetSessionInformationCopy @ 0x1C0152758 (IpGetSessionInformationCopy.c)
 * Callees:
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppCopyPacket @ 0x1C0077B24 (IppCopyPacket.c)
 *     IppCopyNetBufferListInfo @ 0x1C008CEC4 (IppCopyNetBufferListInfo.c)
 *     IppCleanupSendState @ 0x1C0152CDC (IppCleanupSendState.c)
 *     IppCopySendState @ 0x1C0152EBC (IppCopySendState.c)
 */

__int128 *__fastcall IppStrongCopyPacket(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rdi
  __int128 *result; // rax
  __int128 *v5; // rax
  __int128 *v6; // rbx

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
    return 0LL;
  v5 = IppCopyPacket(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL), a1);
  v6 = v5;
  if ( !v5 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  if ( (int)IppCopySendState(a1, (__int64)v5) < 0 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    IppCleanupSendState(v6);
    IppFreePacket((__int64)v6);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  result = v6;
  *((_QWORD *)v6 + 1) = v3;
  return result;
}
