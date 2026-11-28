/*
 * XREFs of IppPendPacket @ 0x1C0095AB0
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C003A954 (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x1C0168800 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int128 *__fastcall IppPendPacket(__int64 a1)
{
  __int128 *v1; // rbx
  __int128 *v2; // rax
  __int64 v3; // r8
  __int128 *v4; // rdx
  __int128 *v5; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm0
  char v8; // al
  __int64 v9; // r8
  char v10; // cl
  __int64 v11; // rax
  __int64 v13; // r8
  __int64 v14; // rdx

  v1 = (__int128 *)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    goto LABEL_8;
  v2 = (__int128 *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 20216LL));
  v4 = v2;
  if ( v2 )
  {
    v5 = v1;
    v6 = 2LL;
    do
    {
      v7 = *v5;
      v5 += 8;
      *v2 = v7;
      v2 += 8;
      *(v2 - 7) = *(v5 - 7);
      *(v2 - 6) = *(v5 - 6);
      *(v2 - 5) = *(v5 - 5);
      *(v2 - 4) = *(v5 - 4);
      *(v2 - 3) = *(v5 - 3);
      *(v2 - 2) = *(v5 - 2);
      *(v2 - 1) = *(v5 - 1);
      --v6;
    }
    while ( v6 );
    *v2 = *v5;
    v2[1] = v5[1];
    v2[2] = v5[2];
    v2[3] = v5[3];
    if ( *((__int128 **)v1 + 30) == v1 + 14 )
      *((_QWORD *)v4 + 30) = v4 + 14;
    *((_BYTE *)v4 + 177) |= 1u;
    v1 = v4;
    *(_QWORD *)v4 = 0LL;
LABEL_8:
    v8 = *((_BYTE *)v1 + 176);
    if ( (v8 & 0x10) != 0 )
    {
      v9 = *((_QWORD *)v1 + 25);
      if ( v9 )
      {
        if ( (v8 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 80));
          *(_DWORD *)(v9 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v1 + 176) |= 0x20u;
          v8 = *((_BYTE *)v1 + 176);
        }
        v10 = v8;
        goto LABEL_13;
      }
      v13 = *((_QWORD *)v1 + 27);
      v10 = *((_BYTE *)v1 + 176);
      if ( !v13 || (v8 & 0x40) != 0 )
      {
LABEL_13:
        v11 = *((_QWORD *)v1 + 26);
        if ( v11 && v10 >= 0 )
        {
          if ( *(_DWORD *)v11 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
          }
          else if ( *(_DWORD *)v11 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
          }
          *((_BYTE *)v1 + 176) |= 0x80u;
        }
        return v1;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1);
    }
    else
    {
      v14 = *((_QWORD *)v1 + 27);
      v10 = *((_BYTE *)v1 + 176);
      if ( !v14 || (v8 & 0x40) != 0 )
        goto LABEL_13;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 4));
    }
    *((_BYTE *)v1 + 176) |= 0x40u;
    v10 = *((_BYTE *)v1 + 176);
    goto LABEL_13;
  }
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"control for pend packet (IPNG)");
  return 0LL;
}
