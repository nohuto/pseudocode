/*
 * XREFs of IppAddSourcesToMulticastSessionState @ 0x1C008A55C
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C008997C (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C008A184 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C008A70C (IppRemoveSourcesFromMulticastSessionState.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     IppFindSessionMulticastSource @ 0x1C01670DC (IppFindSessionMulticastSource.c)
 */

__int64 __fastcall IppAddSourcesToMulticastSessionState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        size_t Size)
{
  unsigned int v5; // esi
  __int64 v9; // rbx
  __int64 v11; // rbp
  _QWORD *PoolWithTagPriority; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  unsigned int v15; // ebx

  v5 = 0;
  v9 = a1;
  if ( !a3 )
    return 0LL;
  v11 = a2 + 32;
  while ( !IppFindSessionMulticastSource(v11, a4 + (unsigned int)Size * v5, (unsigned int)Size) )
  {
    if ( *(_DWORD *)(a2 + 48) >= 0x1FFFFFDu
      || (PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  *(unsigned __int16 *)(v9 + 54),
                                  0x73735049u,
                                  LowPoolPriority),
          (v13 = PoolWithTagPriority) == 0LL) )
    {
      v15 = -1073741670;
      goto LABEL_13;
    }
    memmove(PoolWithTagPriority + 2, (const void *)(a4 + (unsigned int)Size * v5), (unsigned int)Size);
    v14 = *(_QWORD **)(v11 + 8);
    if ( *v14 != v11 )
      __fastfail(3u);
    *v13 = v11;
    ++v5;
    v13[1] = v14;
    *v14 = v13;
    *(_QWORD *)(v11 + 8) = v13;
    ++*(_DWORD *)(a2 + 48);
    if ( v5 >= a3 )
      return 0LL;
    v9 = a1;
  }
  v15 = -1073741302;
LABEL_13:
  IppRemoveSourcesFromMulticastSessionState(a2, v5, a4, Size, 0LL);
  return v15;
}
