/*
 * XREFs of DPA_DeletePtr @ 0x180481210
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801C4F20 (-RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x1801C4FFC (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z @ 0x180021EF4 (--$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z.c)
 */

void *__fastcall DPA_DeletePtr(_DPA *pdpa, int index)
{
  int cp; // r8d
  void **pp; // r9
  void **v5; // rcx
  void *v6; // rdi
  void **ppNew; // [rsp+40h] [rbp+8h] BYREF

  if ( !pdpa )
    return 0LL;
  if ( index < 0 )
    return 0LL;
  cp = pdpa->cp;
  if ( index >= pdpa->cp )
    return 0LL;
  pp = pdpa->pp;
  v5 = &pp[index];
  v6 = *v5;
  if ( index < cp - 1 )
    memmove(v5, &pp[index + 1], 8LL * (cp - index - 1));
  --pdpa->cp;
  if ( pdpa->cpAlloc - pdpa->cp > pdpa->cpGrow )
  {
    if ( (int)CCv6s_HeapReallocArray<void *>(
                pdpa->hheap,
                index,
                pdpa->pp,
                (unsigned __int64)pp,
                pdpa->cpAlloc - pdpa->cpGrow,
                &ppNew) >= 0 )
      pdpa->pp = ppNew;
    pdpa->cpAlloc -= pdpa->cpGrow;
  }
  return v6;
}
