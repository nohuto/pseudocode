/*
 * XREFs of TcpEncodeIpHash @ 0x1C0138D3C
 * Callers:
 *     TcpReceive @ 0x1C00271F0 (TcpReceive.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpComputeHashKey @ 0x1C005E0F0 (TcpComputeHashKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEncodeIpHash(int a1, __int16 a2, __int16 a3, __int64 a4)
{
  __int16 v4; // di
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // r9
  __int16 v10; // [rsp+38h] [rbp+10h] BYREF
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = a3;
  v10 = a2;
  v4 = *(_WORD *)(a4 + 24);
  v6 = 32LL;
  if ( v4 != 23 )
    v6 = 8LL;
  v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v10, 2LL, v6);
  v8 = 34LL;
  if ( v4 != 23 )
    v8 = 10LL;
  return a1 ^ (v7 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v11, 2LL, v8)) & 0x7FFFFFC0;
}
