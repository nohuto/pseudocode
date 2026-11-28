/*
 * XREFs of RscLibExCoalesceSegmentWithScu @ 0x1C006F100
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C006E540 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExCoalesceSegmentWithScu(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // edx
  __int64 v5; // rdx
  bool v6; // zf
  __int16 v7; // r8
  __int64 result; // rax
  __int64 v9; // rdx
  unsigned __int16 v10; // ax

  if ( !*(_QWORD *)(a1 + 16) )
    __int2c();
  *a3 = 0LL;
  **(_QWORD **)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 32) = *(unsigned __int16 *)(a2 + 18)
                       - *(unsigned __int8 *)(a2 + 2)
                       + _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 32) + 4LL));
  v4 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL);
  ++*(_BYTE *)(a1 + 40);
  *(_DWORD *)(a1 + 36) = v4;
  v5 = *(_QWORD *)(a2 + 32);
  if ( (*(_BYTE *)(v5 + 13) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 41) = 1;
    v5 = *(_QWORD *)(a2 + 32);
  }
  v6 = *(_BYTE *)(a1 + 4) == 0;
  v7 = *(_WORD *)(a1 + 42);
  *(_WORD *)(a1 + 44) = *(_WORD *)(v5 + 14);
  if ( v6 )
  {
    v10 = *(_WORD *)(a2 + 16);
    if ( (v7 & 1) != 0 )
      v10 = __ROR2__(v10, 8);
    *(_WORD *)(a1 + 46) += v10
                         + ((v10 + (unsigned int)*(unsigned __int16 *)(a1 + 46)) >> 16)
                         + (((unsigned __int16)(v10 + *(_WORD *)(a1 + 46))
                           + ((v10 + (unsigned int)*(unsigned __int16 *)(a1 + 46)) >> 16)) >> 16);
  }
  *(_WORD *)(a1 + 42) = v7 + *(_WORD *)(a2 + 18) - *(unsigned __int8 *)(a2 + 2);
  result = *(_QWORD *)(a2 + 40);
  if ( result )
  {
    v9 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(v9 + 68) = _byteswap_ulong(*(_DWORD *)(result + 2));
    result = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v9 + 72) = _byteswap_ulong(*(_DWORD *)(result + 6));
  }
  return result;
}
