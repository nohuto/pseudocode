/*
 * XREFs of ?GenerateStoreEntry@CSearchHistoryString@@QEAAJPEAPEAEPEAK@Z @ 0x1804DE550
 * Callers:
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1804DF8F0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004854C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

__int64 __fastcall CSearchHistoryString::GenerateStoreEntry(const void **this, unsigned __int8 **a2, unsigned int *a3)
{
  _WORD *v5; // rcx
  __int64 v7; // rax
  SIZE_T v8; // rcx
  int v9; // ebx

  *a2 = 0LL;
  v5 = *this;
  v7 = -1LL;
  do
    ++v7;
  while ( v5[v7] );
  v8 = (unsigned int)(2 * v7 + 2);
  *a3 = v8;
  if ( *(_WORD *)*this )
  {
    *a2 = 0LL;
    if ( is_mul_ok(v8, 1uLL) )
    {
      v9 = CTCoAllocPolicy::Alloc((void *)v8, 1, v8, (void **)a2);
      if ( v9 >= 0 )
        memcpy_0(*a2, *this, *a3);
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
