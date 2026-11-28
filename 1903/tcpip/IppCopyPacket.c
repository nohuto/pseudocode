/*
 * XREFs of IppCopyPacket @ 0x1C006ACE4
 * Callers:
 *     IppCreateClonePacket @ 0x1C006AC5C (IppCreateClonePacket.c)
 *     Ipv4pReassembleDatagram @ 0x1C00C822C (Ipv4pReassembleDatagram.c)
 *     IppStrongCopyPacket @ 0x1C0188734 (IppStrongCopyPacket.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int128 *__fastcall IppCopyPacket(__int64 a1, __int64 a2)
{
  __int128 *v3; // rax
  __int128 *v4; // r10
  unsigned __int64 v5; // r11
  __int128 *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v14; // rcx

  v3 = (__int128 *)FsbAllocate(*(_QWORD *)(a1 + 18112), a2);
  v4 = v3;
  if ( v3 )
  {
    v5 = 2LL;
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
      *((_QWORD *)v4 + 30) = v4 + 14;
    *(_QWORD *)v4 = 0LL;
    *((_BYTE *)v4 + 177) |= 1u;
    v9 = *((_BYTE *)v4 + 176);
    if ( (v9 & 0x10) != 0 )
    {
      v10 = *((_QWORD *)v4 + 25);
      if ( v10 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 80));
        *(_DWORD *)(v10 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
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
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
          }
          *((_BYTE *)v4 + 176) |= 0x80u;
        }
        return v4;
      }
      v14 = *((_QWORD *)v4 + 27);
      if ( !v14 )
        goto LABEL_9;
      CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
    }
    else
    {
      *((_QWORD *)v4 + 25) = 0LL;
      *((_BYTE *)v4 + 176) = v9 & 0xDF;
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v4 + 27) + 4LL));
    }
    *((_BYTE *)v4 + 176) |= 0x40u;
    goto LABEL_9;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
