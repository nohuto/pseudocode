/*
 * XREFs of RscLibExStartNewScu @ 0x1C0083990
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0082E70 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExStartNewScu(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 v4; // xmm0
  __int64 result; // rax
  unsigned __int32 v6; // edx

  if ( *(_QWORD *)(a1 + 16) )
    __int2c();
  *(_QWORD *)a3 = 0LL;
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = a3;
  *(_OWORD *)a1 = v4;
  *(_DWORD *)(a1 + 32) = *((unsigned __int16 *)a2 + 9)
                       - *((unsigned __int8 *)a2 + 2)
                       + _byteswap_ulong(*(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL));
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL);
  *(_BYTE *)(a1 + 40) = 1;
  *(_BYTE *)(a1 + 41) = (*(_BYTE *)(*((_QWORD *)a2 + 4) + 13LL) & 8) != 0;
  *(_WORD *)(a1 + 42) = *((_WORD *)a2 + 9);
  *(_WORD *)(a1 + 44) = *(_WORD *)(*((_QWORD *)a2 + 4) + 14LL);
  *(_WORD *)(a1 + 46) = *((_WORD *)a2 + 8);
  result = *((_QWORD *)a2 + 5);
  if ( result )
  {
    v6 = _byteswap_ulong(*(_DWORD *)(result + 2));
    *(_DWORD *)(a3 + 68) = v6;
    result = *((_QWORD *)a2 + 5);
    *(_DWORD *)(a3 + 72) = _byteswap_ulong(*(_DWORD *)(result + 6));
    *(_DWORD *)(a3 + 64) = v6;
  }
  return result;
}
