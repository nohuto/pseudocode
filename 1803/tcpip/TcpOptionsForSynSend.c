/*
 * XREFs of TcpOptionsForSynSend @ 0x1C00EFE9C
 * Callers:
 *     TcpSynTcbSend @ 0x1C00F0850 (TcpSynTcbSend.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     TcpComputeMssOption @ 0x1C00EAFD8 (TcpComputeMssOption.c)
 */

char __fastcall TcpOptionsForSynSend(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        __int64 a7,
        char a8,
        unsigned int a9,
        unsigned int a10,
        unsigned __int8 *a11)
{
  _BYTE *v11; // rbx
  int v13; // eax
  __int64 v14; // rax
  _BYTE *v15; // rcx

  v11 = (_BYTE *)(a2 + 20);
  v13 = TcpComputeMssOption(a1, a7, a3);
  if ( v13 )
  {
    *((_WORD *)v11 + 1) = __ROR2__(v13, 8);
    *(_WORD *)v11 = 1026;
    v11 += 4;
  }
  if ( a4 )
  {
    *(_WORD *)v11 = 769;
    v11[3] = a8;
    v11[2] = 3;
    v11 += 4;
  }
  LOBYTE(v14) = a6;
  if ( a5 != a6 )
  {
    *(_WORD *)v11 = 257;
    v11 += 2;
  }
  if ( a5 )
  {
    *(_WORD *)v11 = 516;
    v11 += 2;
  }
  if ( a6 )
  {
    *(_DWORD *)(v11 + 2) = _byteswap_ulong(a9);
    LODWORD(v14) = _byteswap_ulong(a10);
    *(_DWORD *)(v11 + 6) = v14;
    *(_WORD *)v11 = 2568;
    v11 += 10;
  }
  if ( a11 )
  {
    v15 = v11 + 1;
    *v11 = 34;
    v11[1] = 2;
    v11 += 2;
    LOBYTE(v14) = *a11;
    if ( *a11 )
    {
      *v15 = v14 + 2;
      memmove(v11, a11 + 1, *a11);
      v14 = *a11;
      v11 += v14;
    }
  }
  if ( ((unsigned __int8)v11 & 1) != 0 )
    *v11++ = 1;
  if ( ((unsigned __int8)v11 & 2) != 0 )
    *(_WORD *)v11 = 257;
  return v14;
}
