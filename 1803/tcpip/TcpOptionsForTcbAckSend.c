/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C00080B0
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v5; // r14
  __int64 v9; // rdx
  unsigned __int8 v10; // bl
  _BYTE *v11; // rsi
  __int64 i; // rdx
  _BYTE *v13; // rcx
  unsigned int v14; // edx

  result = *(unsigned __int8 *)(a1 + 609);
  v5 = a2 + 20;
  if ( (result & 0x10) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 552) + TcpQueryMicrosecondCount(a4, 0LL) / 0x3E8uLL;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v14 - *(_DWORD *)(a1 + 556)) < 0 )
      v14 = *(_DWORD *)(a1 + 556);
    else
      *(_DWORD *)(a1 + 556) = v14;
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v14);
    *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(a1 + 544));
    v5 += 12LL;
    result = *(unsigned __int8 *)(a1 + 609);
  }
  if ( (result & 4) != 0 && (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 712);
    v10 = 0;
    v11 = (_BYTE *)(v5 + 2);
    if ( *(_DWORD *)(v9 + 48) )
    {
      result = a3;
      if ( a3 >= (__int64)&v11[-a2 + 10] )
      {
        v10 = 1;
        *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v9 + 44));
        result = *(_QWORD *)(a1 + 712);
        *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(result + 44) + *(_DWORD *)(result + 48));
        if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
        {
LABEL_11:
          if ( v10 )
          {
            *(_WORD *)v5 = 257;
            *v11 = 5;
            *(_BYTE *)(v5 + 3) = 8 * v10 + 2;
          }
          return result;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 44LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = 0;
        result = *(_QWORD *)(a1 + 712);
        if ( !*(_WORD *)(result + 32) )
          result = TcpTcbSetReassembly(a1, 0LL);
      }
    }
    if ( (*(_BYTE *)(a1 + 120) & 0x10) != 0 )
    {
      result = *(_QWORD *)(a1 + 712);
      for ( i = *(_QWORD *)(result + 16); i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 24) )
        {
          result = a3;
          if ( (__int64)&v11[8 * (unsigned int)v10 + 10 - a2] > a3 )
            goto LABEL_11;
          v13 = &v11[8 * v10];
          *(_DWORD *)(v13 + 2) = _byteswap_ulong(*(_DWORD *)(i + 20));
          result = _byteswap_ulong(*(_DWORD *)(i + 20) + *(_DWORD *)(i + 24));
          *(_DWORD *)(v13 + 6) = result;
          ++v10;
        }
      }
    }
    goto LABEL_11;
  }
  return result;
}
