/*
 * XREFs of IppCopyPacket @ 0x1C0098DA0
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppCreateClonePacket @ 0x1C00B01C8 (IppCreateClonePacket.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     IppStrongCopyPacket @ 0x1C0186E38 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppCopyPacket(__int64 a1, __int128 **a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  unsigned __int64 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int128 **v9; // rax
  __int128 v10; // xmm0
  char v11; // al
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int128 *v16; // rcx

  v3 = FsbAllocate(*(_QWORD *)(a1 + 20216));
  v4 = v3;
  if ( !v3 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  v6 = 2LL;
  v7 = v3;
  v8 = 2LL;
  v9 = a2;
  do
  {
    v10 = *(_OWORD *)v9;
    v9 += 16;
    *(_OWORD *)v7 = v10;
    v7 += 128LL;
    *(_OWORD *)(v7 - 112) = *((_OWORD *)v9 - 7);
    *(_OWORD *)(v7 - 96) = *((_OWORD *)v9 - 6);
    *(_OWORD *)(v7 - 80) = *((_OWORD *)v9 - 5);
    *(_OWORD *)(v7 - 64) = *((_OWORD *)v9 - 4);
    *(_OWORD *)(v7 - 48) = *((_OWORD *)v9 - 3);
    *(_OWORD *)(v7 - 32) = *((_OWORD *)v9 - 2);
    *(_OWORD *)(v7 - 16) = *((_OWORD *)v9 - 1);
    --v8;
  }
  while ( v8 );
  *(_OWORD *)v7 = *(_OWORD *)v9;
  *(_OWORD *)(v7 + 16) = *((_OWORD *)v9 + 1);
  *(_OWORD *)(v7 + 32) = *((_OWORD *)v9 + 2);
  *(_OWORD *)(v7 + 48) = *((_OWORD *)v9 + 3);
  *(_QWORD *)(v7 + 64) = v9[8];
  if ( a2[30] == (__int128 *)(a2 + 28) )
    *(_QWORD *)(v4 + 240) = v4 + 224;
  *(_QWORD *)v4 = 0LL;
  *(_BYTE *)(v4 + 177) |= 1u;
  v11 = *(_BYTE *)(v4 + 176);
  if ( (v11 & 0x10) == 0 )
  {
    *(_QWORD *)(v4 + 200) = 0LL;
    *(_BYTE *)(v4 + 176) = v11 & 0xDF;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 216) + 4LL));
    goto LABEL_16;
  }
  v12 = *(_QWORD *)(v4 + 200);
  if ( !v12 )
  {
    v13 = *(_QWORD *)(v4 + 216);
    if ( !v13 )
      goto LABEL_17;
    CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
LABEL_16:
    *(_BYTE *)(v4 + 176) |= 0x40u;
    goto LABEL_17;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v12 + 80));
  *(_DWORD *)(v12 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  *(_BYTE *)(v4 + 176) = *(_BYTE *)(v4 + 176) & 0x9F | 0x20;
LABEL_17:
  v14 = *(_QWORD *)(v4 + 208);
  if ( v14 )
  {
    if ( *(_DWORD *)v14 == 1634496585 )
    {
      v15 = *(_QWORD *)(v14 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v15
                                        + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
              v6) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 24), v6);
    }
    else if ( *(_DWORD *)v14 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 4));
    }
    *(_BYTE *)(v4 + 176) |= 0x80u;
  }
  v16 = a2[40];
  if ( v16 && _InterlockedIncrement64((volatile signed __int64 *)v16 + 1) <= 1 )
    __fastfail(0xEu);
  return v4;
}
