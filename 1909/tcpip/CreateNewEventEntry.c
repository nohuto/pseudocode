/*
 * XREFs of CreateNewEventEntry @ 0x1C0064050
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1C0009E60 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        _QWORD *a7)
{
  __int64 v7; // r10
  __int64 v9; // r11
  unsigned __int8 v10; // r8
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  size_t v17; // rbx
  char *PoolWithTag; // rax
  char *v19; // rsi
  char *v20; // r12
  unsigned __int8 v21; // r14
  unsigned int v22; // ecx
  size_t v23; // r8
  char *v24; // rax
  char *v25; // rdi
  __int128 v26; // xmm0
  unsigned __int8 v27; // bp
  const void **v28; // rsi
  __int64 v29; // r15
  size_t v30; // r8
  char *v31; // rbp
  char *v32; // rdx
  int v33; // eax
  char *v35; // [rsp+20h] [rbp-48h]

  v7 = 0LL;
  v9 = 0LL;
  v10 = 0;
  *a7 = 0LL;
  if ( a3 )
  {
    v13 = (unsigned int *)(a4 + 8);
    do
    {
      v14 = *v13;
      v13 += 4;
      if ( v10 >= 2u )
        v7 += v14;
      v15 = v14 + v9;
      if ( v10 >= 2u )
        v15 = v9;
      ++v10;
      v9 = v15;
    }
    while ( v10 < a3 );
  }
  if ( (unsigned __int64)(v7 + v9) > 0xFFFF )
    return 3221225621LL;
  v16 = 16LL * a3;
  v17 = v7 + v16 + 46;
  if ( !v17 )
    return 3221225495LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), v7 + v16 + 46, 0x47417254u);
  v19 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v17);
  v20 = v19;
  if ( !v19 )
    return 3221225495LL;
  if ( v16 && v17 >= v16 )
  {
    v20 = &v19[v16];
    v17 -= v16;
  }
  else
  {
    v19 = 0LL;
  }
  v21 = 0;
  if ( a5 != -2 )
  {
    v22 = a5 + 2;
    do
    {
      if ( v21 < 2u )
      {
        *(_OWORD *)&v19[16 * v21] = *(_OWORD *)(a4 + 16LL * v21);
      }
      else
      {
        v23 = *(unsigned int *)(a4 + 16LL * v21 + 8);
        if ( *(_DWORD *)(a4 + 16LL * v21 + 8) && v17 >= v23 )
        {
          v24 = v20;
          v20 += v23;
          v17 -= v23;
        }
        else
        {
          v24 = 0LL;
        }
        v35 = v24;
        memmove(v24, *(const void **)(a4 + 16LL * v21), v23);
        v22 = a5 + 2;
        *(_QWORD *)&v19[16 * v21] = v35;
        *(_DWORD *)&v19[16 * v21 + 12] = *(_DWORD *)(a4 + 16LL * v21 + 12);
        *(_DWORD *)&v19[16 * v21 + 8] = *(_DWORD *)(a4 + 16LL * v21 + 8);
      }
      ++v21;
    }
    while ( v21 < v22 );
  }
  if ( v17 < 0x2E )
  {
    v25 = 0LL;
  }
  else
  {
    v25 = v20;
    v20 += 46;
    v17 -= 46LL;
  }
  *((_QWORD *)v25 + 2) = v19;
  v26 = *a2;
  v25[45] = a5;
  v27 = a5 + 2;
  v25[44] = a3;
  *((_DWORD *)v25 + 10) = a6;
  *(_OWORD *)v25 = v26;
  if ( (unsigned __int8)(a5 + 2) < a3 )
  {
    v28 = (const void **)(16LL * v27 + a4 + 8);
    v29 = (unsigned __int8)(a3 - v27);
    do
    {
      v30 = *(unsigned int *)v28;
      if ( *(_DWORD *)v28 && v17 >= v30 )
      {
        v31 = v20;
        v20 += v30;
        v17 -= v30;
      }
      else
      {
        v31 = 0LL;
      }
      memmove(v31, *(v28 - 1), v30);
      v32 = (char *)v28 - 8 - a4;
      *(_QWORD *)&v32[*((_QWORD *)v25 + 2)] = v31;
      *(_DWORD *)&v32[*((_QWORD *)v25 + 2) + 12] = *((_DWORD *)v28 + 1);
      v33 = *(_DWORD *)v28;
      v28 += 2;
      *(_DWORD *)&v32[*((_QWORD *)v25 + 2) + 8] = v33;
      --v29;
    }
    while ( v29 );
  }
  *a7 = v25;
  return 0LL;
}
