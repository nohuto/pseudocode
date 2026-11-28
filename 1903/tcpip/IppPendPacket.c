/*
 * XREFs of IppPendPacket @ 0x1C008A740
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C006A9FC (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x1C0188830 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

_OWORD *__fastcall IppPendPacket(__int64 a1, __int64 a2)
{
  _OWORD *v2; // rbx
  _OWORD *v3; // rax
  _OWORD *v4; // rdx
  _OWORD *v5; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm1
  char v8; // al
  __int64 v9; // r8
  char v10; // cl
  __int64 v11; // rax
  __int64 v13; // r8
  __int64 v14; // rdx

  v2 = (_OWORD *)a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    goto LABEL_8;
  v3 = (_OWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL) + 18112LL), a2);
  v4 = v3;
  if ( v3 )
  {
    v5 = v2;
    v6 = 2LL;
    do
    {
      *v3 = *v5;
      v3 += 8;
      *(v3 - 7) = v5[1];
      *(v3 - 6) = v5[2];
      *(v3 - 5) = v5[3];
      *(v3 - 4) = v5[4];
      *(v3 - 3) = v5[5];
      *(v3 - 2) = v5[6];
      v7 = v5[7];
      v5 += 8;
      *(v3 - 1) = v7;
      --v6;
    }
    while ( v6 );
    *v3 = *v5;
    v3[1] = v5[1];
    v3[2] = v5[2];
    v3[3] = v5[3];
    if ( *((_OWORD **)v2 + 30) == v2 + 14 )
      *((_QWORD *)v4 + 30) = v4 + 14;
    *((_BYTE *)v4 + 177) |= 1u;
    v2 = v4;
    *(_QWORD *)v4 = 0LL;
LABEL_8:
    v8 = *((_BYTE *)v2 + 176);
    if ( (v8 & 0x10) != 0 )
    {
      v9 = *((_QWORD *)v2 + 25);
      if ( v9 )
      {
        if ( (v8 & 0x20) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 80));
          *(_DWORD *)(v9 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          *((_BYTE *)v2 + 176) |= 0x20u;
          v8 = *((_BYTE *)v2 + 176);
        }
        v10 = v8;
        goto LABEL_13;
      }
      v13 = *((_QWORD *)v2 + 27);
      v10 = *((_BYTE *)v2 + 176);
      if ( !v13 || (v8 & 0x40) != 0 )
      {
LABEL_13:
        v11 = *((_QWORD *)v2 + 26);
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
          *((_BYTE *)v2 + 176) |= 0x80u;
        }
        return v2;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1);
    }
    else
    {
      v14 = *((_QWORD *)v2 + 27);
      v10 = *((_BYTE *)v2 + 176);
      if ( !v14 || (v8 & 0x40) != 0 )
        goto LABEL_13;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 4));
    }
    *((_BYTE *)v2 + 176) |= 0x40u;
    v10 = *((_BYTE *)v2 + 176);
    goto LABEL_13;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 0LL;
}
