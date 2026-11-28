/*
 * XREFs of IppFillIpHeaderForFastSend @ 0x1C0040550
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C003FE90 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009ADD0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppFillIpHeaderForFastSend(
        char *a1,
        __int64 a2,
        _BYTE *a3,
        volatile signed __int32 *a4,
        char a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        unsigned int a10,
        char a11,
        char a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int16 v17; // ax
  char v18; // al
  unsigned __int64 result; // rax
  __int16 v20; // cx
  __int16 v21; // ax
  unsigned int v22; // edx
  char v23; // al
  unsigned int v24; // eax

  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
      v17 = 0;
    else
      v17 = __ROR2__(a6 + a7, 8);
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(a16 + 2) = v17;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)a16 = 69;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
      *(_WORD *)(a16 + 6) = ((a3[44] & 4) != 0) << 6;
    if ( (a4[10] & 0x10) != 0 )
      *(_WORD *)(a16 + 6) = 0;
    *(_WORD *)(a16 + 10) = 0;
    v18 = (*(_BYTE *)(a2 + 411) >> 5) & 3;
    if ( v18 )
    {
      if ( v18 == 3 || a11 )
      {
        v18 = a11;
      }
      else if ( a12 )
      {
        v18 = 0;
      }
    }
    *(_BYTE *)(a16 + 1) = v18 & 3;
    *(_BYTE *)(a16 + 9) = a9;
    *(_DWORD *)(a16 + 12) = ***(_DWORD ***)(*(_QWORD *)a4 + 16LL);
    *(_DWORD *)(a16 + 16) = **((_DWORD **)a4 + 2);
    do
    {
      result = (unsigned int)_InterlockedExchangeAdd(a4 + 25, a13);
      v20 = result;
      if ( a14 >= 3 )
        break;
      result = (unsigned __int16)result + a13 - 1;
    }
    while ( (unsigned int)result > 0xFFFF );
    *(_WORD *)(a16 + 4) = __ROR2__(v20, 8);
  }
  else
  {
    if ( a14 >= 2 )
      v21 = 0;
    else
      v21 = __ROR2__(a6, 8);
    *(_WORD *)(a16 + 4) = v21;
    if ( a1[19715] )
    {
      if ( TcpipGlobalDisableRandomFlowLabel )
        v22 = *(_DWORD *)(a15 + 208);
      else
        v22 = a10;
    }
    else
    {
      v22 = 0;
    }
    v23 = (*(_BYTE *)(a2 + 411) >> 5) & 3;
    if ( v23 )
    {
      if ( v23 == 3 || a11 )
      {
        v23 = a11;
      }
      else if ( a12 )
      {
        v23 = 0;
      }
    }
    v24 = v22 & 0xFFFFF | ((v23 & 3 | 0x600) << 20);
    if ( v22 && (v24 & 0xFFFFF) == 0 )
      v24 = (v22 >> 12) | v24 & 0xFFF00000;
    *(_DWORD *)a16 = _byteswap_ulong(v24);
    *(_BYTE *)(a16 + 6) = a9;
    *(_BYTE *)(a16 + 7) = a8;
    *(_OWORD *)(a16 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    result = *((_QWORD *)a4 + 2);
    *(_OWORD *)(a16 + 24) = *(_OWORD *)result;
  }
  return result;
}
