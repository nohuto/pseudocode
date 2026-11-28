/*
 * XREFs of TcpComputeHashKey @ 0x1C0064790
 * Callers:
 *     TcpFindAndReferenceTcbHelper @ 0x1C0023468 (TcpFindAndReferenceTcbHelper.c)
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C01037BC (TcpInitializeWildcardPortSearch.c)
 *     TcpSelectWildcardPort @ 0x1C01057EC (TcpSelectWildcardPort.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C0110164 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C0110FBC (TcpFindAndReferenceTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1C0114BDC (TcpMatchControlReceive.c)
 * Callees:
 *     TcpEncodeIpHash @ 0x1C0102EB0 (TcpEncodeIpHash.c)
 */

__int64 __fastcall TcpComputeHashKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        char a6)
{
  __int64 v6; // rbx
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int v13; // ebx
  unsigned __int16 v15; // [rsp+48h] [rbp+20h] BYREF

  v15 = a4;
  v6 = *(_QWORD *)(a2 + 48);
  if ( !v6 )
    LODWORD(v6) = RtlComputeToeplitzHash(
                    &TcpToeplitzHashContext,
                    **(_QWORD **)(a2 + 16),
                    *(unsigned __int16 *)(a1 + 72),
                    *(unsigned __int16 *)(a1 + 72));
  v9 = *(unsigned __int16 *)(a1 + 72);
  if ( *(_WORD *)(a1 + 24) != 23 )
  {
    v10 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a3, v9, 0LL) ^ v6;
    if ( a6 )
    {
      v11 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v15, 2LL, 8LL);
      v12 = 10LL;
      goto LABEL_6;
    }
LABEL_10:
    v13 = TcpEncodeIpHash(v10, v15, a5, a1);
    return v13 | 0x80000000;
  }
  v10 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a3, v9, 0LL) ^ v6;
  if ( !a6 )
    goto LABEL_10;
  v11 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v15, 2LL, 32LL);
  v12 = 34LL;
LABEL_6:
  v13 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &a5, 2LL, v12) ^ v11 ^ v10;
  return v13 | 0x80000000;
}
