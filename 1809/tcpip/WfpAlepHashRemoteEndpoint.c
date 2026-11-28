/*
 * XREFs of WfpAlepHashRemoteEndpoint @ 0x1C0161A84
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C009E014 (WfpAleFindRemoteEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepHashRemoteEndpoint(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // r8
  int v5; // esi
  int v6; // esi
  unsigned int v7; // esi
  unsigned int v8; // eax
  __int64 v9; // rdx
  char v10; // cl
  int v11; // ecx
  int v12; // esi
  unsigned __int64 v13; // rcx
  __int64 result; // rax

  v2 = *(unsigned int *)(a1 + 496);
  *a2 = 0LL;
  v5 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, *(_QWORD *)(a1 + 16), v2, 0LL);
  v6 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 44, 4LL, 0LL) ^ v5;
  v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 42, 2LL, 0LL) ^ v6;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 == 58 )
  {
    if ( *(_WORD *)(a1 + 40) == 23 )
    {
      v9 = a1 + 576;
      v10 = *(_BYTE *)(a1 + 576);
      if ( (unsigned __int8)(v10 + 0x80) > 1u && (unsigned __int8)(v10 + 123) > 3u )
      {
LABEL_10:
        v12 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v9, 1LL, 0LL) ^ v7;
        v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 577, 1LL, 0LL) ^ v12;
      }
    }
  }
  else if ( v8 == 1 && *(_WORD *)(a1 + 40) == 2 )
  {
    v9 = a1 + 576;
    LOBYTE(v8) = *(_BYTE *)(a1 + 576);
    if ( (unsigned __int8)v8 > 0x12u )
      goto LABEL_10;
    v11 = 419585;
    if ( !_bittest(&v11, v8) )
      goto LABEL_10;
  }
  v13 = v7 ^ (unsigned __int64)(unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 504, 8LL, 0LL);
  result = 0x80000000LL;
  *a2 = v13 | 0x80000000;
  return result;
}
