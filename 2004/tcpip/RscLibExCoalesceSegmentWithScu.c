/*
 * XREFs of RscLibExCoalesceSegmentWithScu @ 0x1C0072890
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0071AB0 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RscLibExCoalesceSegmentWithScu(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r11
  __int64 v5; // rdx
  bool v6; // zf
  __int64 v7; // rax
  __int64 result; // rax
  unsigned __int16 v9; // dx
  unsigned int v10; // edx

  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 )
    __int2c();
  if ( *(_BYTE *)(a2 + 5) == 6 )
  {
    *(_DWORD *)(a1 + 40) = *(unsigned __int16 *)(a2 + 24)
                         - *(unsigned __int8 *)(a2 + 2)
                         + _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 32) + 4LL));
    *(_DWORD *)(a1 + 44) = *(_DWORD *)(*(_QWORD *)(a2 + 32) + 8LL);
    v5 = *(_QWORD *)(a2 + 32);
    if ( (*(_BYTE *)(v5 + 13) & 8) != 0 )
    {
      *(_BYTE *)(a1 + 35) = 1;
      v5 = *(_QWORD *)(a2 + 32);
    }
    v6 = *(_BYTE *)(a1 + 4) == 0;
    *(_WORD *)(a1 + 36) = *(_WORD *)(v5 + 14);
    if ( v6 )
    {
      v9 = *(_WORD *)(a2 + 26);
      if ( (*(_BYTE *)(a1 + 32) & 1) != 0 )
        v9 = __ROR2__(v9, 8);
      v10 = (unsigned __int16)(*(_WORD *)(a1 + 38) + v9) + ((*(unsigned __int16 *)(a1 + 38) + (unsigned int)v9) >> 16);
      *(_WORD *)(a1 + 38) = v10 + HIWORD(v10);
    }
    v7 = *(_QWORD *)(a2 + 40);
    if ( v7 )
    {
      *(_DWORD *)(v3 + 68) = _byteswap_ulong(*(_DWORD *)(v7 + 2));
      *(_DWORD *)(v3 + 72) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a2 + 40) + 6LL));
    }
  }
  *a3 = 0LL;
  **(_QWORD **)(a1 + 24) = a3;
  ++*(_BYTE *)(a1 + 34);
  *(_QWORD *)(a1 + 24) = a3;
  result = *(unsigned __int8 *)(a2 + 2);
  *(_WORD *)(a1 + 32) += *(_WORD *)(a2 + 24) - result;
  return result;
}
