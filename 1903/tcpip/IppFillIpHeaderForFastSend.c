/*
 * XREFs of IppFillIpHeaderForFastSend @ 0x1C0037238
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C0036C00 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00854D0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppSelectFragmentIdBase @ 0x1C00D4290 (IppSelectFragmentIdBase.c)
 */

volatile signed __int32 *__fastcall IppFillIpHeaderForFastSend(
        char *a1,
        __int64 a2,
        _BYTE *a3,
        _QWORD *a4,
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
  char v16; // r10
  __int16 v19; // ax
  __int64 v20; // r9
  bool v21; // al
  char v22; // al
  __int64 v23; // r9
  unsigned int v24; // r8d
  volatile signed __int32 *result; // rax
  int v26; // edx
  __int16 v27; // ax
  __int64 v28; // r8
  unsigned int v29; // edx
  char v30; // al
  unsigned int v31; // eax
  volatile signed __int32 *v32; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0;
  if ( a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
      v19 = 0;
    else
      v19 = __ROR2__(a6 + a7, 8);
    v20 = a16;
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(v20 + 2) = v19;
    *(_BYTE *)(v20 + 8) = a8;
    v21 = (a5 & 2) != 0;
    *(_BYTE *)v20 = 69;
    *(_WORD *)(v20 + 6) = v21 << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
      *(_WORD *)(v20 + 6) = ((a3[44] & 4) != 0) << 6;
    if ( (a4[5] & 0x10) != 0 )
      *(_WORD *)(v20 + 6) = 0;
    *(_WORD *)(v20 + 10) = 0;
    v22 = (*(_BYTE *)(a2 + 403) >> 5) & 3;
    if ( v22 )
    {
      if ( v22 == 3 || a11 )
      {
        v16 = a11;
      }
      else
      {
        if ( a12 )
          v22 = 0;
        v16 = v22;
      }
    }
    *(_BYTE *)(v20 + 9) = a9;
    *(_BYTE *)(v20 + 1) = v16 & 3;
    *(_DWORD *)(v20 + 12) = ***(_DWORD ***)(*a4 + 16LL);
    *(_DWORD *)(v20 + 16) = *(_DWORD *)a4[2];
    IppSelectFragmentIdBase(a4, a2, &v32);
    v24 = a13;
    do
    {
      result = v32;
      v26 = (unsigned __int16)_InterlockedExchangeAdd(v32, v24);
      if ( a14 >= 3 )
        break;
      result = (volatile signed __int32 *)(v26 + v24 - 1);
    }
    while ( (unsigned int)result > 0xFFFF );
    *(_WORD *)(v23 + 4) = __ROR2__(v26, 8);
  }
  else
  {
    if ( a14 >= 2 )
      v27 = 0;
    else
      v27 = __ROR2__(a6, 8);
    v28 = a16;
    *(_WORD *)(a16 + 4) = v27;
    if ( a1[17619] )
    {
      if ( TcpipGlobalDisableRandomFlowLabel )
        v29 = *(_DWORD *)(a15 + 208);
      else
        v29 = a10;
    }
    else
    {
      v29 = 0;
    }
    v30 = (*(_BYTE *)(a2 + 403) >> 5) & 3;
    if ( v30 )
    {
      if ( v30 == 3 || a11 )
      {
        v30 = a11;
      }
      else if ( a12 )
      {
        v30 = 0;
      }
    }
    else
    {
      v30 = 0;
    }
    v31 = v29 & 0xFFFFF | ((v30 & 3 | 0x600) << 20);
    if ( v29 && (v31 & 0xFFFFF) == 0 )
      v31 = (v29 >> 12) | v31 & 0xFFF00000;
    *(_DWORD *)v28 = _byteswap_ulong(v31);
    *(_BYTE *)(v28 + 6) = a9;
    *(_BYTE *)(v28 + 7) = a8;
    *(_OWORD *)(v28 + 8) = *(_OWORD *)**(_QWORD **)(*a4 + 16LL);
    result = (volatile signed __int32 *)a4[2];
    *(_OWORD *)(v28 + 24) = *(_OWORD *)result;
  }
  return result;
}
