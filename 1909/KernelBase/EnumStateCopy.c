/*
 * XREFs of EnumStateCopy @ 0x18000F614
 * Callers:
 *     EnumTableAddKey @ 0x18000E898 (EnumTableAddKey.c)
 *     EnumTableGetNextEnum @ 0x18000EE20 (EnumTableGetNextEnum.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall EnumStateCopy(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  int v3; // r14d
  void *v4; // r8
  _QWORD *v7; // rsi
  void *v8; // r8
  __int64 v9; // rdx
  const void **v10; // r13
  _OWORD *v11; // rcx
  _OWORD *v12; // rax
  __int64 v13; // r8
  __int128 v14; // xmm1
  _QWORD *v15; // r8
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  PVOID Heap; // r12
  void *v20; // rbp
  PVOID v22; // rax

  v2 = (_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = *(void **)(a1 + 64);
  *(_DWORD *)(a1 + 24) ^= (*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24)) & 1;
  *(_DWORD *)(a1 + 24) ^= (*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24)) & 6;
  *(_DWORD *)(a1 + 56) = *(_DWORD *)(a2 + 56);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 60);
  if ( v4 && v4 != (void *)(a1 + 88) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    *v2 = 0LL;
  }
  v7 = (_QWORD *)(a1 + 376);
  v8 = *(void **)(a1 + 376);
  if ( v8 && v8 != (void *)(a1 + 400) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    *v7 = 0LL;
  }
  v9 = 2LL;
  v10 = (const void **)(a2 + 64);
  v11 = v2;
  v12 = (_OWORD *)(a2 + 64);
  v13 = 2LL;
  do
  {
    *v11 = *v12;
    v11[1] = v12[1];
    v11[2] = v12[2];
    v11[3] = v12[3];
    v11[4] = v12[4];
    v11[5] = v12[5];
    v11[6] = v12[6];
    v11 += 8;
    v14 = v12[7];
    v12 += 8;
    *(v11 - 1) = v14;
    --v13;
  }
  while ( v13 );
  v15 = (_QWORD *)(a2 + 376);
  *v11 = *v12;
  v11[1] = v12[1];
  v11[2] = v12[2];
  *((_QWORD *)v11 + 6) = *((_QWORD *)v12 + 6);
  v16 = (_OWORD *)(a1 + 376);
  v17 = (_OWORD *)(a2 + 376);
  do
  {
    *v16 = *v17;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16 += 8;
    v18 = v17[7];
    v17 += 8;
    *(v16 - 1) = v18;
    --v9;
  }
  while ( v9 );
  Heap = 0LL;
  v20 = 0LL;
  *v16 = *v17;
  v16[1] = v17[1];
  v16[2] = v17[2];
  *((_QWORD *)v16 + 6) = *((_QWORD *)v17 + 6);
  if ( *v10 && *v10 != (const void *)(a2 + 88) )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 72));
    *v2 = Heap;
    if ( !Heap )
      v3 = -1073741801;
    memcpy_0(Heap, *v10, *(unsigned int *)(a2 + 72));
    v15 = (_QWORD *)(a2 + 376);
  }
  else if ( *v2 )
  {
    *v2 = a1 + 88;
  }
  if ( !*v15 || *v15 == a2 + 400 )
  {
    if ( *v7 )
      *v7 = a1 + 400;
  }
  else
  {
    v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a2 + 384));
    v20 = v22;
    *v7 = v22;
    if ( !v22 )
      v3 = -1073741801;
    memcpy_0(v22, *(const void **)(a2 + 376), *(unsigned int *)(a2 + 384));
  }
  if ( v3 < 0 )
  {
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v20 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  }
  return (unsigned int)v3;
}
