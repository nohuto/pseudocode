/*
 * XREFs of RscLibExIsSegmentCoalescableWithScu @ 0x1C005609C
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C00555B0 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

char __fastcall RscLibExIsSegmentCoalescableWithScu(unsigned __int8 *a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbp
  unsigned __int8 v5; // r12
  __int64 v7; // r14
  __int64 v9; // rsi
  char v10; // dl
  unsigned int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v15; // rcx
  unsigned int v16; // ecx

  v3 = *((_QWORD *)a1 + 2);
  v5 = a1[1];
  v7 = *(_QWORD *)(a2 + 16);
  *a3 = 0;
  v9 = *a1 + *(unsigned int *)(*(_QWORD *)(v3 + 8) + 40LL) + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 24LL);
  if ( v5 == 20 )
  {
    v15 = *(_QWORD *)(v9 + 12) - *(_QWORD *)(v7 + 12);
    if ( !v15 )
      v15 = *(unsigned int *)(v9 + 20) - (unsigned __int64)*(unsigned int *)(v7 + 20);
    if ( v15 )
      return 0;
    v10 = *(_BYTE *)(a2 + 5);
    if ( v10 != a1[5] )
      return 0;
    v16 = *(unsigned __int16 *)(a2 + 24) + *((unsigned __int16 *)a1 + 16);
    *a3 = 1;
    if ( v16 > 0xFFEB || *(_BYTE *)(v9 + 1) != *(_BYTE *)(v7 + 1) || *(_WORD *)(v9 + 6) != *(_WORD *)(v7 + 6) )
      return 0;
  }
  else
  {
    if ( memcmp((const void *)(v9 + 8), (const void *)(v7 + 8), 0x24uLL) )
      return 0;
    v10 = *(_BYTE *)(a2 + 5);
    if ( v10 != a1[5] )
      return 0;
    v11 = *(unsigned __int16 *)(a2 + 24) + *((unsigned __int16 *)a1 + 16);
    *a3 = 1;
    if ( v11 > 0xFFFF || *(_DWORD *)v9 != *(_DWORD *)v7 )
      return 0;
  }
  if ( a1[34] != 0xFF && *(_QWORD *)a2 == *(_QWORD *)a1 && *(_QWORD *)(a2 + 8) == *((_QWORD *)a1 + 1) )
  {
    if ( v10 != 6 )
      return 1;
    v12 = *(_QWORD *)(a2 + 32);
    if ( ((*(_BYTE *)(v12 + 13) ^ *(_BYTE *)(v5 + v9 + 13)) & 0xC0) == 0
      && _byteswap_ulong(*(_DWORD *)(v12 + 4)) == *((_DWORD *)a1 + 10) )
    {
      v13 = *(_QWORD *)(a2 + 40);
      if ( !v13 || (int)(_byteswap_ulong(*(_DWORD *)(v13 + 2)) - *(_DWORD *)(v3 + 68)) >= 0 )
        return 1;
    }
  }
  return 0;
}
