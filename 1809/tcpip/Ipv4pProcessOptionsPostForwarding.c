/*
 * XREFs of Ipv4pProcessOptionsPostForwarding @ 0x1C01A114C
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x1C018119C (IppForwardPacketsPostInspection.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C009FEAC (IppFindBestSourceAddressOnInterface.c)
 *     NetioGetDataBufferIfSafe @ 0x1C00D87B0 (NetioGetDataBufferIfSafe.c)
 *     tcpxsum @ 0x1C00E56B0 (tcpxsum.c)
 */

char __fastcall Ipv4pProcessOptionsPostForwarding(__int64 a1)
{
  unsigned int v1; // ebp
  char *DataBufferIfSafe; // rax
  char *v4; // rsi
  char *v5; // rbx
  unsigned int v6; // r13d
  unsigned int v7; // edx
  unsigned int v8; // ecx
  int v9; // r12d
  __int64 v10; // r15
  _QWORD *i; // rdi
  char *v12; // rax

  v1 = 20;
  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v4 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    v5 = DataBufferIfSafe + 20;
    v6 = (unsigned __int8)(4 * (*DataBufferIfSafe & 0xF));
    v7 = v6 - 20;
    if ( v6 != 20 )
    {
      while ( 1 )
      {
        LOBYTE(DataBufferIfSafe) = *v5;
        v8 = (unsigned __int8)*v5 < 2u ? 1 : (unsigned __int8)v5[1];
        if ( (_BYTE)DataBufferIfSafe == 7 )
          break;
        LOBYTE(DataBufferIfSafe) = v8;
        v1 += v8;
        v5 += v8;
        v7 -= v8;
        if ( !v7 )
          return (char)DataBufferIfSafe;
      }
      if ( v1 )
      {
        v9 = (unsigned __int8)v5[2];
        if ( v8 - v9 + 1 >= 4 )
        {
          DataBufferIfSafe = (char *)IppFindBestSourceAddressOnInterface(
                                       *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL),
                                       *(IN6_ADDR **)(a1 + 240),
                                       *(_QWORD *)(a1 + 208));
          v10 = (__int64)DataBufferIfSafe;
          if ( DataBufferIfSafe )
          {
            for ( i = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL); ; i = (_QWORD *)*i )
            {
              if ( !i )
              {
                LOBYTE(DataBufferIfSafe) = IppDereferenceLocalAddress(v10);
                return (char)DataBufferIfSafe;
              }
              if ( i != *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) )
              {
                v12 = NetioGetDataBufferIfSafe((__int64)i, v6, 1);
                v4 = v12;
                if ( !v12 )
                  continue;
                v5 = &v12[v1];
              }
              *(_DWORD *)&v5[(unsigned __int8)v9 - 1] = ***(_DWORD ***)(v10 + 16);
              v5[2] += 4;
              if ( (*(_BYTE *)(a1 + 176) & 0x10) == 0 )
              {
                *((_WORD *)v4 + 5) = 0;
                *((_WORD *)v4 + 5) = ~(unsigned __int16)tcpxsum(0, v4, v6);
              }
            }
          }
        }
      }
    }
  }
  return (char)DataBufferIfSafe;
}
