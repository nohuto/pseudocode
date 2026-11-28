/*
 * XREFs of DPA_DeletePtr @ 0x1804207F0
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A53C (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18017A644 (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x1800413D4 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

void *__fastcall DPA_DeletePtr(_DPA *pdpa, int index)
{
  int cp; // ecx
  void **pp; // r9
  void *v5; // rdi
  int cpAlloc; // edx
  int v7; // ecx
  void **ppNew; // [rsp+40h] [rbp+8h] BYREF

  if ( !pdpa )
    return 0LL;
  if ( index < 0 )
    return 0LL;
  cp = pdpa->cp;
  if ( index >= cp )
    return 0LL;
  pp = pdpa->pp;
  v5 = pp[index];
  if ( index < cp - 1 )
  {
    memmove_0(&pp[index], &pp[index + 1], 8LL * (cp - index - 1));
    cp = pdpa->cp;
  }
  cpAlloc = pdpa->cpAlloc;
  v7 = cp - 1;
  pdpa->cp = v7;
  if ( cpAlloc - v7 > pdpa->cpGrow )
  {
    if ( (int)CCv6s_HeapReallocArray<void *>(
                pdpa->hheap,
                cpAlloc - pdpa->cpGrow,
                pdpa->pp,
                (unsigned __int64)pp,
                cpAlloc - pdpa->cpGrow,
                &ppNew) >= 0 )
      pdpa->pp = ppNew;
    pdpa->cpAlloc -= pdpa->cpGrow;
  }
  return v5;
}
