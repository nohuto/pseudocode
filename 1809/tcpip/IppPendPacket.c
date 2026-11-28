/*
 * XREFs of IppPendPacket @ 0x1C00C91B4
 * Callers:
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppCreateLoopbackSplitList @ 0x1C00AFFF8 (IppCreateLoopbackSplitList.c)
 *     IppStrongPendPacket @ 0x1C0186F08 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 __fastcall IppPendPacket(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rdx
  _OWORD *v4; // rcx
  __int64 v5; // r8
  __int128 *v6; // rax
  __int128 v7; // xmm0
  char v8; // al
  __int64 v9; // r8
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v14; // r8
  __int64 v15; // rdx

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    goto LABEL_8;
  v2 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 20216LL));
  v3 = v2;
  if ( v2 )
  {
    v4 = (_OWORD *)v2;
    v5 = 2LL;
    v6 = (__int128 *)v1;
    do
    {
      v7 = *v6;
      v6 += 8;
      *v4 = v7;
      v4[1] = *(v6 - 7);
      v4[2] = *(v6 - 6);
      v4[3] = *(v6 - 5);
      v4[4] = *(v6 - 4);
      v4[5] = *(v6 - 3);
      v4[6] = *(v6 - 2);
      v4 += 8;
      *(v4 - 1) = *(v6 - 1);
      --v5;
    }
    while ( v5 );
    *v4 = *v6;
    v4[1] = v6[1];
    v4[2] = v6[2];
    v4[3] = v6[3];
    *((_QWORD *)v4 + 8) = *((_QWORD *)v6 + 8);
    if ( *(_QWORD *)(v1 + 240) == v1 + 224 )
      *(_QWORD *)(v3 + 240) = v3 + 224;
    *(_BYTE *)(v3 + 177) |= 1u;
    v1 = v3;
    *(_QWORD *)v3 = 0LL;
LABEL_8:
    v8 = *(_BYTE *)(v1 + 176);
    if ( (v8 & 0x10) != 0 )
    {
      v9 = *(_QWORD *)(v1 + 200);
      if ( v9 )
      {
        if ( (v8 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 80));
          *(_DWORD *)(v9 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *(_BYTE *)(v1 + 176) |= 0x20u;
          v8 = *(_BYTE *)(v1 + 176);
        }
        v10 = v8;
        goto LABEL_13;
      }
      v14 = *(_QWORD *)(v1 + 216);
      v10 = *(_BYTE *)(v1 + 176);
      if ( !v14 || (v8 & 0x40) != 0 )
      {
LABEL_13:
        v11 = *(_QWORD *)(v1 + 208);
        if ( v11 && v10 >= 0 )
        {
          if ( *(_DWORD *)v11 == 1634496585 )
          {
            v12 = *(_QWORD *)(v11 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v12
                                              + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v11 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
          }
          *(_BYTE *)(v1 + 176) |= 0x80u;
        }
        return v1;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
    }
    else
    {
      v15 = *(_QWORD *)(v1 + 216);
      v10 = *(_BYTE *)(v1 + 176);
      if ( !v15 || (v8 & 0x40) != 0 )
        goto LABEL_13;
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
    }
    *(_BYTE *)(v1 + 176) |= 0x40u;
    v10 = *(_BYTE *)(v1 + 176);
    goto LABEL_13;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
