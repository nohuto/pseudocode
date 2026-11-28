/*
 * XREFs of RscLibExIsSegmentCoalescableWithScu @ 0x1C0083840
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0082E70 (FlReceiveNetBufferListChain.c)
 * Callees:
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 */

char __fastcall RscLibExIsSegmentCoalescableWithScu(unsigned __int8 *a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // r13
  __int64 v5; // r14
  __int64 v8; // rdi
  __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v15; // ecx

  v3 = *((_QWORD *)a1 + 2);
  v5 = *(_QWORD *)(a2 + 24);
  *a3 = 0;
  v8 = *a1 + *(unsigned int *)(*(_QWORD *)(v3 + 8) + 40LL) + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) + 24LL);
  v9 = a1[1];
  if ( (_BYTE)v9 == 20 )
  {
    v10 = *(_QWORD *)(v8 + 12) - *(_QWORD *)(v5 + 12);
    if ( !v10 )
      v10 = *(unsigned int *)(v8 + 20) - (unsigned __int64)*(unsigned int *)(v5 + 20);
    if ( v10 )
      return 0;
    v11 = *(unsigned __int16 *)(a2 + 18) + *((unsigned __int16 *)a1 + 21);
    *a3 = 1;
    if ( v11 > 0xFFEB || *(_BYTE *)(v8 + 1) != *(_BYTE *)(v5 + 1) || *(_WORD *)(v8 + 6) != *(_WORD *)(v5 + 6) )
      return 0;
  }
  else
  {
    if ( memcmp((const void *)(v8 + 8), (const void *)(v5 + 8), 0x24uLL) )
      return 0;
    v15 = *(unsigned __int16 *)(a2 + 18) + *((unsigned __int16 *)a1 + 21);
    *a3 = 1;
    if ( v15 > 0xFFFF || *(_DWORD *)v8 != *(_DWORD *)v5 )
      return 0;
  }
  if ( a1[40] != 0xFF && *(_QWORD *)a2 == *(_QWORD *)a1 && *(_QWORD *)(a2 + 8) == *((_QWORD *)a1 + 1) )
  {
    v12 = *(_QWORD *)(a2 + 32);
    if ( ((*(_BYTE *)(v9 + v8 + 13) ^ *(_BYTE *)(v12 + 13)) & 0xC0) == 0
      && _byteswap_ulong(*(_DWORD *)(v12 + 4)) == *((_DWORD *)a1 + 8) )
    {
      v13 = *(_QWORD *)(a2 + 40);
      if ( !v13 || (int)(_byteswap_ulong(*(_DWORD *)(v13 + 2)) - *(_DWORD *)(v3 + 68)) >= 0 )
        return 1;
    }
  }
  return 0;
}
