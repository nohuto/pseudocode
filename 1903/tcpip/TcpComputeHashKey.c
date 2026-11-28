/*
 * XREFs of TcpComputeHashKey @ 0x1C0040C08
 * Callers:
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpMatchControlReceive @ 0x1C00844DC (TcpMatchControlReceive.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00BEDCC (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00BEE8C (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C013C034 (TcpInitializeWildcardPortSearch.c)
 *     TcpSelectWildcardPort @ 0x1C013DF3C (TcpSelectWildcardPort.c)
 * Callees:
 *     TcpEncodeIpHash @ 0x1C013B990 (TcpEncodeIpHash.c)
 */

__int64 __fastcall TcpComputeHashKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        char a6)
{
  int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int v13; // ebx
  unsigned __int16 v15; // [rsp+48h] [rbp+20h] BYREF

  v15 = a4;
  if ( *(_QWORD *)(a2 + 48) )
    v8 = *(_DWORD *)(a2 + 48);
  else
    v8 = RtlComputeToeplitzHash(
           &TcpToeplitzHashContext,
           **(_QWORD **)(a2 + 16),
           *(unsigned __int16 *)(a1 + 72),
           *(unsigned __int16 *)(a1 + 72));
  v9 = *(unsigned __int16 *)(a1 + 72);
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    v10 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a3, v9, 0LL) ^ v8;
    if ( a6 )
    {
      v11 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v15, 2LL, 8LL);
      v12 = 10LL;
      goto LABEL_6;
    }
LABEL_11:
    v13 = TcpEncodeIpHash(v10, v15, a5, a1);
    return v13 | 0x80000000;
  }
  v10 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a3, v9, 0LL) ^ v8;
  if ( !a6 )
    goto LABEL_11;
  v11 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v15, 2LL, 32LL);
  v12 = 34LL;
LABEL_6:
  v13 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, v12) ^ v11 ^ v10;
  return v13 | 0x80000000;
}
