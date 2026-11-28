/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C00388C8
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 */

char __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  unsigned __int8 v6; // r15
  __int64 v9; // rdx
  _BYTE *v10; // r14
  unsigned __int8 v11; // di
  __int64 i; // rdx
  __int64 v13; // r8
  unsigned int v14; // edx

  LOBYTE(v4) = *(_BYTE *)(a1 + 681);
  v5 = a2 + 20;
  v6 = a3;
  if ( (v4 & 4) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 624) + TcpQueryMicrosecondCount((unsigned int)a4, 0LL, a3, a4) / 0x3E8uLL;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v14 - *(_DWORD *)(a1 + 628)) >= 0 )
      *(_DWORD *)(a1 + 628) = v14;
    else
      v14 = *(_DWORD *)(a1 + 628);
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v14);
    *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 616));
    v5 += 12LL;
    LOBYTE(v4) = *(_BYTE *)(a1 + 681);
  }
  if ( (v4 & 1) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 776);
    v10 = (_BYTE *)(v5 + 2);
    v11 = 0;
    if ( *(_DWORD *)(v9 + 48) )
    {
      LOBYTE(v4) = v6;
      if ( v6 >= (__int64)&v10[-a2 + 10] )
      {
        v11 = 1;
        *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
        v4 = *(_QWORD *)(a1 + 776);
        *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(v4 + 44) + *(_DWORD *)(v4 + 48));
        if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
        {
LABEL_12:
          if ( v11 )
          {
            *(_WORD *)v5 = 257;
            *v10 = 5;
            *(_BYTE *)(v5 + 3) = 8 * v11 + 2;
          }
          return v4;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 776) + 44LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 776) + 48LL) = 0;
        v4 = *(_QWORD *)(a1 + 776);
        if ( !*(_WORD *)(v4 + 32) )
          LOBYTE(v4) = TcpTcbSetReassembly(a1, 0LL);
      }
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 776);
      for ( i = *(_QWORD *)(v4 + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          v13 = 8LL * v11;
          LOBYTE(v4) = v6;
          if ( (__int64)&v10[v13 - a2 + 10] > v6 )
            goto LABEL_12;
          *(_DWORD *)&v10[v13 + 2] = _byteswap_ulong(*(_DWORD *)(i + 20));
          LODWORD(v4) = _byteswap_ulong(*(_DWORD *)(i + 24) + *(_DWORD *)(i + 20));
          *(_DWORD *)&v10[v13 + 6] = v4;
          ++v11;
        }
      }
    }
    goto LABEL_12;
  }
  return v4;
}
