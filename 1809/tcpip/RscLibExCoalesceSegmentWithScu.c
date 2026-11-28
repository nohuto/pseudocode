/*
 * XREFs of RscLibExCoalesceSegmentWithScu @ 0x1C0083A30
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0082E70 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExCoalesceSegmentWithScu(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ecx
  __int64 v6; // rcx
  bool v7; // zf
  __int16 v8; // ax
  __int64 result; // rax
  unsigned __int16 v10; // cx
  unsigned int v11; // edx
  __int64 v12; // rdx

  if ( !*(_QWORD *)(a1 + 16) )
    __int2c();
  *a3 = 0LL;
  **(_QWORD **)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 32) = *(unsigned __int16 *)(a2 + 18)
                       - *(unsigned __int8 *)(a2 + 2)
                       + _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 32) + 4LL));
  v5 = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL);
  ++*(_BYTE *)(a1 + 40);
  *(_DWORD *)(a1 + 36) = v5;
  v6 = *(_QWORD *)(a2 + 32);
  if ( (*(_BYTE *)(v6 + 13) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 41) = 1;
    v6 = *(_QWORD *)(a2 + 32);
  }
  v7 = *(_BYTE *)(a1 + 4) == 0;
  *(_WORD *)(a1 + 44) = *(_WORD *)(v6 + 14);
  v8 = *(_WORD *)(a1 + 42);
  if ( v7 )
  {
    v10 = *(_WORD *)(a2 + 16);
    if ( (v8 & 1) != 0 )
      v10 = __ROR2__(v10, 8);
    v11 = (unsigned __int16)(*(_WORD *)(a1 + 46) + v10) + ((*(unsigned __int16 *)(a1 + 46) + (unsigned int)v10) >> 16);
    *(_WORD *)(a1 + 46) = v11 + HIWORD(v11);
  }
  *(_WORD *)(a1 + 42) = *(_WORD *)(a2 + 18) + v8 - *(unsigned __int8 *)(a2 + 2);
  result = *(_QWORD *)(a2 + 40);
  if ( result )
  {
    v12 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(v12 + 68) = _byteswap_ulong(*(_DWORD *)(result + 2));
    result = *(_QWORD *)(a2 + 40);
    *(_DWORD *)(v12 + 72) = _byteswap_ulong(*(_DWORD *)(result + 6));
  }
  return result;
}
