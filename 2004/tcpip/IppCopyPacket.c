/*
 * XREFs of IppCopyPacket @ 0x1C002FB48
 * Callers:
 *     IppCreateClonePacket @ 0x1C002FAC0 (IppCreateClonePacket.c)
 *     IppStrongCopyPacket @ 0x1C0167970 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C0177048 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int128 *__fastcall IppCopyPacket(__int64 a1, __int64 a2)
{
  __int128 *v3; // rax
  __int64 v4; // r8
  __int128 *v5; // r10
  __int128 *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  unsigned int v9; // r11d
  char v10; // al
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v14; // rcx

  v3 = (__int128 *)FsbAllocate(*(_QWORD *)(a1 + 18112));
  v5 = v3;
  if ( v3 )
  {
    v6 = (__int128 *)a2;
    v7 = 2LL;
    do
    {
      v8 = *v6;
      v6 += 8;
      *v3 = v8;
      v3 += 8;
      *(v3 - 7) = *(v6 - 7);
      *(v3 - 6) = *(v6 - 6);
      *(v3 - 5) = *(v6 - 5);
      *(v3 - 4) = *(v6 - 4);
      *(v3 - 3) = *(v6 - 3);
      *(v3 - 2) = *(v6 - 2);
      *(v3 - 1) = *(v6 - 1);
      --v7;
    }
    while ( v7 );
    *v3 = *v6;
    v3[1] = v6[1];
    v3[2] = v6[2];
    v3[3] = v6[3];
    if ( *(_QWORD *)(a2 + 240) == a2 + 224 )
      *((_QWORD *)v5 + 30) = v5 + 14;
    *(_QWORD *)v5 = 0LL;
    v9 = 1;
    *((_BYTE *)v5 + 177) |= 1u;
    v10 = *((_BYTE *)v5 + 176);
    if ( (v10 & 0x10) != 0 )
    {
      v11 = *((_QWORD *)v5 + 25);
      if ( v11 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v11 + 80), 1u);
        *(_DWORD *)(v11 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        *((_BYTE *)v5 + 176) = v5[11] & 0x9F | 0x20;
LABEL_9:
        v12 = *((_QWORD *)v5 + 26);
        if ( v12 )
        {
          if ( *(_DWORD *)v12 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), v9);
          }
          else if ( *(_DWORD *)v12 == 1701736521 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v12 + 4), v9);
          }
          *((_BYTE *)v5 + 176) |= 0x80u;
        }
        return v5;
      }
      v14 = *((_QWORD *)v5 + 27);
      if ( !v14 )
        goto LABEL_9;
      CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL);
    }
    else
    {
      *((_QWORD *)v5 + 25) = 0LL;
      *((_BYTE *)v5 + 176) = v10 & 0xDF;
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v5 + 27) + 4LL), 1u);
    }
    *((_BYTE *)v5 + 176) |= 0x40u;
    goto LABEL_9;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"control for packet copy (IPNG)");
  return 0LL;
}
