/*
 * XREFs of IppCopyPacket @ 0x1C0077B24
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacket @ 0x1C0087384 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C015DCE4 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 */

__int128 *__fastcall IppCopyPacket(__int64 a1, __int64 a2)
{
  __int128 *result; // rax
  __int128 *v4; // r10
  unsigned __int64 v5; // r11
  __int128 *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx

  result = (__int128 *)FsbAllocate(*(_QWORD *)(a1 + 18120));
  v4 = result;
  if ( !result )
    return result;
  v5 = 2LL;
  v6 = (__int128 *)a2;
  v7 = 2LL;
  do
  {
    v8 = *v6;
    v6 += 8;
    *result = v8;
    result += 8;
    *(result - 7) = *(v6 - 7);
    *(result - 6) = *(v6 - 6);
    *(result - 5) = *(v6 - 5);
    *(result - 4) = *(v6 - 4);
    *(result - 3) = *(v6 - 3);
    *(result - 2) = *(v6 - 2);
    *(result - 1) = *(v6 - 1);
    --v7;
  }
  while ( v7 );
  *result = *v6;
  result[1] = v6[1];
  result[2] = v6[2];
  result[3] = v6[3];
  if ( *(_QWORD *)(a2 + 240) == a2 + 224 )
    *((_QWORD *)v4 + 30) = v4 + 14;
  *(_QWORD *)v4 = 0LL;
  *((_BYTE *)v4 + 177) |= 1u;
  v9 = *((_BYTE *)v4 + 176);
  if ( (v9 & 0x10) == 0 )
  {
    *((_QWORD *)v4 + 25) = 0LL;
    *((_BYTE *)v4 + 176) = v9 & 0xDF;
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v4 + 27) + 4LL), 1u);
    goto LABEL_17;
  }
  v10 = *((_QWORD *)v4 + 25);
  if ( !v10 )
  {
    v13 = *((_QWORD *)v4 + 27);
    if ( !v13 )
      goto LABEL_9;
    CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
LABEL_17:
    *((_BYTE *)v4 + 176) |= 0x40u;
    goto LABEL_9;
  }
  _InterlockedAdd((volatile signed __int32 *)(v10 + 136), 1u);
  *(_DWORD *)(v10 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *((_BYTE *)v4 + 176) = v4[11] & 0x9F | 0x20;
LABEL_9:
  v11 = *((_QWORD *)v4 + 26);
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      v12 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v12
                                        + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
              v5) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), v5);
    }
    else if ( *(_DWORD *)v11 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v11 + 4), 1u);
    }
    *((_BYTE *)v4 + 176) |= 0x80u;
  }
  return v4;
}
