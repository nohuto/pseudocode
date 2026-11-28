/*
 * XREFs of WfpAlepHashRemoteEndpoint @ 0x1C003FB78
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C00186D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0083CCC (WfpAleFindRemoteEndpoint.c)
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
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  char v12; // cl
  int v13; // esi
  int v14; // ecx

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
      v11 = a1 + 568;
      v12 = *(_BYTE *)(a1 + 568);
      if ( (unsigned __int8)(v12 + 123) > 3u && (unsigned __int8)(v12 + 0x80) > 1u )
        goto LABEL_7;
    }
  }
  else if ( v8 == 1 && *(_WORD *)(a1 + 40) == 2 )
  {
    v11 = a1 + 568;
    LOBYTE(v8) = *(_BYTE *)(a1 + 568);
    if ( (unsigned __int8)v8 > 0x12u || (v14 = 419585, !_bittest(&v14, v8)) )
    {
LABEL_7:
      v13 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v11, 1LL, 0LL) ^ v7;
      v7 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 569, 1LL, 0LL) ^ v13;
    }
  }
  v9 = v7 ^ (unsigned __int64)(unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, a1 + 504, 8LL, 0LL);
  result = 0x80000000LL;
  *a2 = v9 | 0x80000000;
  return result;
}
