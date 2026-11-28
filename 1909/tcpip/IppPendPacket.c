/*
 * XREFs of IppPendPacket @ 0x1C008BE10
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C006B88C (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x1C0188220 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

_OWORD *__fastcall IppPendPacket(__int64 a1)
{
  _OWORD *v1; // rbx
  _OWORD *v2; // rax
  _OWORD *v3; // rdx
  _OWORD *v4; // rcx
  __int64 v5; // r8
  __int128 v6; // xmm1
  char v7; // al
  __int64 v8; // r8
  char v9; // cl
  __int64 v10; // rax
  __int64 v12; // r8
  __int64 v13; // rdx

  v1 = (_OWORD *)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    goto LABEL_8;
  v2 = (_OWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 18112LL));
  v3 = v2;
  if ( v2 )
  {
    v4 = v1;
    v5 = 2LL;
    do
    {
      *v2 = *v4;
      v2 += 8;
      *(v2 - 7) = v4[1];
      *(v2 - 6) = v4[2];
      *(v2 - 5) = v4[3];
      *(v2 - 4) = v4[4];
      *(v2 - 3) = v4[5];
      *(v2 - 2) = v4[6];
      v6 = v4[7];
      v4 += 8;
      *(v2 - 1) = v6;
      --v5;
    }
    while ( v5 );
    *v2 = *v4;
    v2[1] = v4[1];
    v2[2] = v4[2];
    v2[3] = v4[3];
    if ( *((_OWORD **)v1 + 30) == v1 + 14 )
      *((_QWORD *)v3 + 30) = v3 + 14;
    *((_BYTE *)v3 + 177) |= 1u;
    v1 = v3;
    *(_QWORD *)v3 = 0LL;
LABEL_8:
    v7 = *((_BYTE *)v1 + 176);
    if ( (v7 & 0x10) != 0 )
    {
      v8 = *((_QWORD *)v1 + 25);
      if ( v8 )
      {
        if ( (v7 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 80));
          *(_DWORD *)(v8 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v1 + 176) |= 0x20u;
          v7 = *((_BYTE *)v1 + 176);
        }
        v9 = v7;
        goto LABEL_13;
      }
      v12 = *((_QWORD *)v1 + 27);
      v9 = *((_BYTE *)v1 + 176);
      if ( !v12 || (v7 & 0x40) != 0 )
      {
LABEL_13:
        v10 = *((_QWORD *)v1 + 26);
        if ( v10 && v9 >= 0 )
        {
          if ( *(_DWORD *)v10 == 1634496585 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 32), 1);
          }
          else if ( *(_DWORD *)v10 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 4));
          }
          *((_BYTE *)v1 + 176) |= 0x80u;
        }
        return v1;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1);
    }
    else
    {
      v13 = *((_QWORD *)v1 + 27);
      v9 = *((_BYTE *)v1 + 176);
      if ( !v13 || (v7 & 0x40) != 0 )
        goto LABEL_13;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    }
    *((_BYTE *)v1 + 176) |= 0x40u;
    v9 = *((_BYTE *)v1 + 176);
    goto LABEL_13;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
