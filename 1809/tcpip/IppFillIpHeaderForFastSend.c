/*
 * XREFs of IppFillIpHeaderForFastSend @ 0x1C0072540
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C0071E80 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C00C2BB0 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IppSelectFragmentIdBase @ 0x1C00E4698 (IppSelectFragmentIdBase.c)
 */

_OWORD *__fastcall IppFillIpHeaderForFastSend(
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
        char a14,
        __int64 a15,
        __int64 a16)
{
  __int16 v18; // ax
  __int64 v19; // r9
  bool v20; // al
  char v21; // al
  __int64 v22; // r9
  unsigned int v23; // r8d
  int v24; // edx
  _OWORD *result; // rax
  __int16 v26; // ax
  __int64 v27; // r8
  unsigned int v28; // edx
  char v29; // al
  unsigned int v30; // eax
  volatile signed __int32 *v31; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == &Ipv4Global )
  {
    if ( a14 )
      v18 = 0;
    else
      v18 = __ROR2__(a6 + a7, 8);
    v19 = a16;
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(v19 + 2) = v18;
    *(_BYTE *)(v19 + 8) = a8;
    v20 = (a5 & 2) != 0;
    *(_BYTE *)v19 = 69;
    *(_WORD *)(v19 + 6) = v20 << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
      *(_WORD *)(v19 + 6) = ((a3[44] & 4) != 0) << 6;
    if ( (a4[5] & 0x10) != 0 )
      *(_WORD *)(v19 + 6) = 0;
    *(_WORD *)(v19 + 10) = 0;
    v21 = (*(_BYTE *)(a2 + 403) >> 5) & 3;
    if ( v21 )
    {
      if ( v21 == 3 || a11 )
      {
        v21 = a11;
      }
      else if ( a12 )
      {
        v21 = 0;
      }
    }
    *(_BYTE *)(v19 + 1) = v21 & 3;
    *(_BYTE *)(v19 + 9) = a9;
    *(_DWORD *)(v19 + 12) = ***(_DWORD ***)(*a4 + 16LL);
    *(_DWORD *)(v19 + 16) = *(_DWORD *)a4[2];
    IppSelectFragmentIdBase(a4, a2, &v31);
    v23 = a13;
    do
    {
      v24 = (unsigned __int16)_InterlockedExchangeAdd(v31, v23);
      result = (_OWORD *)(v24 + v23 - 1);
    }
    while ( (unsigned int)result > 0xFFFF );
    *(_WORD *)(v22 + 4) = __ROR2__(v24, 8);
  }
  else
  {
    if ( a14 )
      v26 = 0;
    else
      v26 = __ROR2__(a6, 8);
    v27 = a16;
    *(_WORD *)(a16 + 4) = v26;
    if ( a1[19715] )
    {
      if ( TcpipGlobalDisableRandomFlowLabel )
        v28 = *(_DWORD *)(a15 + 208);
      else
        v28 = a10;
    }
    else
    {
      v28 = 0;
    }
    v29 = (*(_BYTE *)(a2 + 403) >> 5) & 3;
    if ( v29 )
    {
      if ( v29 == 3 || a11 )
      {
        v29 = a11;
      }
      else if ( a12 )
      {
        v29 = 0;
      }
    }
    v30 = v28 & 0xFFFFF | ((v29 & 3 | 0x600) << 20);
    if ( v28 && (v30 & 0xFFFFF) == 0 )
      v30 = (v28 >> 12) | v30 & 0xFFF00000;
    *(_DWORD *)v27 = _byteswap_ulong(v30);
    *(_BYTE *)(v27 + 6) = a9;
    *(_BYTE *)(v27 + 7) = a8;
    *(_OWORD *)(v27 + 8) = *(_OWORD *)**(_QWORD **)(*a4 + 16LL);
    result = (_OWORD *)a4[2];
    *(_OWORD *)(v27 + 24) = *result;
  }
  return result;
}
