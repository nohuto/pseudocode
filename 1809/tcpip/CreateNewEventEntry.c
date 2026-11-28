/*
 * XREFs of CreateNewEventEntry @ 0x1C00990B8
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1C0009880 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
  __int64 v8; // r8
  __int64 v9; // r10
  unsigned __int8 v12; // al
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  size_t v16; // rbx
  char *PoolWithTag; // rax
  char *v18; // rsi
  char *v19; // r12
  unsigned __int8 v20; // r15
  unsigned int v21; // ecx
  size_t v22; // r8
  char *v23; // rax
  char *v24; // rdi
  __int128 v25; // xmm0
  unsigned __int8 v26; // bp
  const void **v27; // rsi
  __int64 v28; // r14
  size_t v29; // r8
  char *v30; // rbp
  char *v31; // rdx
  int v32; // eax
  char *v34; // [rsp+20h] [rbp-48h]

  v8 = 0LL;
  v9 = 0LL;
  *a7 = 0LL;
  v12 = 0;
  if ( a3 )
  {
    v13 = (unsigned int *)(a4 + 8);
    do
    {
      v14 = *v13;
      if ( v12 < 2u )
        v8 += v14;
      else
        v9 += v14;
      ++v12;
      v13 += 4;
    }
    while ( v12 < a3 );
  }
  if ( (unsigned __int64)(v9 + v8) > 0xFFFF )
    return 3221225621LL;
  v15 = 16LL * a3;
  v16 = v9 + v15 + 46;
  if ( !v16 )
    return 3221225495LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), v9 + v15 + 46, 0x47417254u);
  v18 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v16);
  v19 = v18;
  if ( !v18 )
    return 3221225495LL;
  if ( v15 && v16 >= v15 )
  {
    v19 = &v18[v15];
    v16 -= v15;
  }
  else
  {
    v18 = 0LL;
  }
  v20 = 0;
  if ( a5 != -2 )
  {
    v21 = a5 + 2;
    do
    {
      if ( v20 < 2u )
      {
        *(_OWORD *)&v18[16 * v20] = *(_OWORD *)(a4 + 16LL * v20);
      }
      else
      {
        v22 = *(unsigned int *)(a4 + 16LL * v20 + 8);
        if ( *(_DWORD *)(a4 + 16LL * v20 + 8) && v16 >= v22 )
        {
          v23 = v19;
          v19 += v22;
          v16 -= v22;
        }
        else
        {
          v23 = 0LL;
        }
        v34 = v23;
        memmove(v23, *(const void **)(a4 + 16LL * v20), v22);
        v21 = a5 + 2;
        *(_QWORD *)&v18[16 * v20] = v34;
        *(_DWORD *)&v18[16 * v20 + 12] = *(_DWORD *)(a4 + 16LL * v20 + 12);
        *(_DWORD *)&v18[16 * v20 + 8] = *(_DWORD *)(a4 + 16LL * v20 + 8);
      }
      ++v20;
    }
    while ( v20 < v21 );
  }
  if ( v16 < 0x2E )
  {
    v24 = 0LL;
  }
  else
  {
    v24 = v19;
    v19 += 46;
    v16 -= 46LL;
  }
  *((_QWORD *)v24 + 2) = v18;
  v25 = *a2;
  v24[45] = a5;
  v26 = a5 + 2;
  v24[44] = a3;
  *((_DWORD *)v24 + 10) = a6;
  *(_OWORD *)v24 = v25;
  if ( (unsigned __int8)(a5 + 2) < a3 )
  {
    v27 = (const void **)(16LL * v26 + a4 + 8);
    v28 = (unsigned __int8)(a3 - v26);
    do
    {
      v29 = *(unsigned int *)v27;
      if ( *(_DWORD *)v27 && v16 >= v29 )
      {
        v30 = v19;
        v19 += v29;
        v16 -= v29;
      }
      else
      {
        v30 = 0LL;
      }
      memmove(v30, *(v27 - 1), v29);
      v31 = (char *)v27 - 8 - a4;
      *(_QWORD *)&v31[*((_QWORD *)v24 + 2)] = v30;
      *(_DWORD *)&v31[*((_QWORD *)v24 + 2) + 12] = *((_DWORD *)v27 + 1);
      v32 = *(_DWORD *)v27;
      v27 += 2;
      *(_DWORD *)&v31[*((_QWORD *)v24 + 2) + 8] = v32;
      --v28;
    }
    while ( v28 );
  }
  *a7 = v24;
  return 0LL;
}
