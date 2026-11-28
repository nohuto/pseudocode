/*
 * XREFs of RscLibExStartNewScu @ 0x1C0031304
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C00308B0 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExStartNewScu(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 v4; // xmm0
  bool v5; // zf
  __int64 result; // rax
  unsigned __int32 v7; // edx

  if ( *(_QWORD *)(a1 + 16) )
    __int2c();
  *(_QWORD *)a3 = 0LL;
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = a3;
  *(_OWORD *)a1 = v4;
  v5 = *(_BYTE *)(a1 + 5) == 6;
  *(_BYTE *)(a1 + 34) = 1;
  result = *((unsigned __int16 *)a2 + 12);
  *(_WORD *)(a1 + 32) = result;
  if ( v5 )
  {
    *(_DWORD *)(a1 + 40) = *((unsigned __int16 *)a2 + 12)
                         - *((unsigned __int8 *)a2 + 2)
                         + _byteswap_ulong(*(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL));
    *(_DWORD *)(a1 + 44) = *(_DWORD *)(*((_QWORD *)a2 + 4) + 8LL);
    *(_BYTE *)(a1 + 35) = (*(_BYTE *)(*((_QWORD *)a2 + 4) + 13LL) & 8) != 0;
    *(_WORD *)(a1 + 36) = *(_WORD *)(*((_QWORD *)a2 + 4) + 14LL);
    *(_WORD *)(a1 + 38) = *((_WORD *)a2 + 13);
    result = *((_QWORD *)a2 + 5);
    if ( result )
    {
      v7 = _byteswap_ulong(*(_DWORD *)(result + 2));
      *(_DWORD *)(a3 + 68) = v7;
      result = *((_QWORD *)a2 + 5);
      *(_DWORD *)(a3 + 72) = _byteswap_ulong(*(_DWORD *)(result + 6));
      *(_DWORD *)(a3 + 64) = v7;
    }
  }
  return result;
}
