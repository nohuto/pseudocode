/*
 * XREFs of Ipv4pProcessOptionsPostForwarding @ 0x1C018A8E8
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x1C015F78C (IppForwardPacketsPostInspection.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0094940 (IppFindBestSourceAddressOnInterface.c)
 *     NetioGetDataBufferIfSafe @ 0x1C00A2804 (NetioGetDataBufferIfSafe.c)
 *     tcpxsum @ 0x1C00A82A0 (tcpxsum.c)
 */

char __fastcall Ipv4pProcessOptionsPostForwarding(__int64 a1)
{
  int v1; // ebp
  unsigned int v3; // ebx
  int v4; // r12d
  char *DataBufferIfSafe; // rax
  char *v6; // rsi
  char *v7; // rdi
  unsigned int v8; // r13d
  unsigned int v9; // ecx
  __int64 v10; // r15
  __int64 v11; // rbp
  _QWORD *i; // rbx
  char *v13; // rax

  v1 = 20;
  v3 = 0;
  v4 = 0;
  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v6 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    v7 = DataBufferIfSafe + 20;
    v8 = (unsigned __int8)(4 * (*DataBufferIfSafe & 0xF));
    v9 = v8 - 20;
    if ( v8 != 20 )
    {
      while ( 1 )
      {
        LOBYTE(DataBufferIfSafe) = *v7;
        v3 = (unsigned __int8)*v7 < 2u ? 1 : (unsigned __int8)v7[1];
        if ( (_BYTE)DataBufferIfSafe == 7 )
          break;
        LOBYTE(DataBufferIfSafe) = v3;
        v1 += v3;
        v7 += v3;
        v9 -= v3;
        if ( !v9 )
          goto LABEL_10;
      }
      v4 = v1;
    }
LABEL_10:
    v10 = (unsigned __int8)v7[2];
    if ( v3 - (unsigned int)v10 + 1 >= 4 )
    {
      DataBufferIfSafe = (char *)IppFindBestSourceAddressOnInterface(
                                   *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL),
                                   *(IN6_ADDR **)(a1 + 240),
                                   *(_QWORD *)(a1 + 208));
      v11 = (__int64)DataBufferIfSafe;
      if ( DataBufferIfSafe )
      {
        for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL); ; i = (_QWORD *)*i )
        {
          if ( !i )
          {
            LOBYTE(DataBufferIfSafe) = IppDereferenceLocalAddress(v11);
            return (char)DataBufferIfSafe;
          }
          if ( i != *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) )
          {
            v13 = NetioGetDataBufferIfSafe((__int64)i, v8, 1);
            v6 = v13;
            if ( !v13 )
              continue;
            v7 = &v13[v4];
          }
          *(_DWORD *)&v7[v10 - 1] = ***(_DWORD ***)(v11 + 16);
          v7[2] += 4;
          if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
          {
            *((_WORD *)v6 + 5) = 0;
            *((_WORD *)v6 + 5) = ~(unsigned __int16)tcpxsum(0, v6, v8);
          }
        }
      }
    }
  }
  return (char)DataBufferIfSafe;
}
