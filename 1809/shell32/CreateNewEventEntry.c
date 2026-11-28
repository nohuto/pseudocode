/*
 * XREFs of CreateNewEventEntry @ 0x1800F89D8
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1800F8838 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferGetNextOffset @ 0x1800F8BFC (CBufferGetNextOffset.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CreateNewEventEntry(
        __int128 *a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        __int64 *a6)
{
  unsigned __int8 v6; // di
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int8 v12; // al
  unsigned int *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r14
  size_t v16; // rsi
  void *v17; // rax
  void *v18; // rbx
  __int64 NextOffset; // r14
  __int64 v20; // rdx
  __int64 v21; // rdi
  __int128 v22; // xmm0
  unsigned __int8 v23; // r15
  const void **v24; // rsi
  __int64 v25; // r14
  __int64 v26; // rbp
  unsigned int v27; // edx
  void *v28; // rbx
  char *v29; // rdx
  int v30; // eax
  unsigned int v32; // edx
  void *v33; // rbx
  void *v34; // [rsp+20h] [rbp-38h] BYREF
  size_t v35; // [rsp+28h] [rbp-30h]

  v6 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  *a6 = 0LL;
  v12 = 0;
  if ( a2 )
  {
    v13 = (unsigned int *)(a3 + 8);
    do
    {
      v14 = *v13;
      if ( v12 < 2u )
        v10 += v14;
      else
        v11 += v14;
      ++v12;
      v13 += 4;
    }
    while ( v12 < a2 );
  }
  if ( (unsigned __int64)(v11 + v10) > 0xFFFF )
    return 534LL;
  v15 = 16LL * a2;
  v16 = v11 + v15 + 46;
  if ( !v16 )
    return 8LL;
  v17 = malloc(v11 + v15 + 46);
  v18 = v17;
  if ( v17 )
    memset_0(v17, 0, v16);
  v34 = v18;
  if ( !v18 )
    return 8LL;
  v35 = v16;
  NextOffset = CBufferGetNextOffset(&v34, 16LL * a2);
  if ( a4 != -2 )
  {
    do
    {
      if ( v6 >= 2u )
      {
        v33 = (void *)CBufferGetNextOffset(&v34, *(unsigned int *)(a3 + 16LL * v6 + 8));
        memcpy_0(v33, *(const void **)(a3 + 16LL * v6), v32);
        *(_QWORD *)(NextOffset + 16LL * v6) = v33;
        *(_DWORD *)(NextOffset + 16LL * v6 + 12) = *(_DWORD *)(a3 + 16LL * v6 + 12);
        *(_DWORD *)(NextOffset + 16LL * v6 + 8) = *(_DWORD *)(a3 + 16LL * v6 + 8);
      }
      else
      {
        *(_OWORD *)(NextOffset + 16LL * v6) = *(_OWORD *)(a3 + 16LL * v6);
      }
      ++v6;
    }
    while ( v6 < (unsigned int)a4 + 2 );
  }
  v21 = CBufferGetNextOffset(&v34, 46LL);
  *(_QWORD *)(v21 + 16) = NextOffset;
  v22 = *a1;
  *(_BYTE *)(v21 + 45) = a4;
  v23 = a4 + 2;
  *(_BYTE *)(v21 + 44) = a2;
  *(_DWORD *)(v21 + 40) = a5;
  *(_OWORD *)v21 = v22;
  if ( v23 < a2 )
  {
    v24 = (const void **)(16LL * v23 + a3 + 8);
    v25 = v20 - 54 - a3;
    v26 = (unsigned __int8)(a2 - v23);
    do
    {
      v28 = (void *)CBufferGetNextOffset(&v34, *(unsigned int *)v24);
      memcpy_0(v28, *(v24 - 1), v27);
      v29 = (char *)v24 + v25;
      *(_QWORD *)&v29[*(_QWORD *)(v21 + 16)] = v28;
      *(_DWORD *)&v29[*(_QWORD *)(v21 + 16) + 12] = *((_DWORD *)v24 + 1);
      v30 = *(_DWORD *)v24;
      v24 += 2;
      *(_DWORD *)&v29[*(_QWORD *)(v21 + 16) + 8] = v30;
      --v26;
    }
    while ( v26 );
  }
  *a6 = v21;
  return 0LL;
}
