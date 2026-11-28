/*
 * XREFs of ?GetTextPropKeys@CItemStoreFilter@@UEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x1804293E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 */

__int64 __fastcall CItemStoreFilter::GetTextPropKeys(RTL_SRWLOCK *this, struct _tagpropertykey **a2, unsigned int *a3)
{
  unsigned __int64 Ptr_low; // rcx
  int v7; // ebx

  *a3 = 0;
  *a2 = 0LL;
  AcquireSRWLockShared(this + 4);
  if ( this[8].Ptr && LODWORD(this[9].Ptr) )
  {
    Ptr_low = LODWORD(this[9].Ptr);
    *a2 = 0LL;
    if ( is_mul_ok(Ptr_low, 0x14uLL) )
    {
      v7 = CTCoAllocPolicy::Alloc((void *)Ptr_low, 1, 20 * Ptr_low, (void **)a2);
      if ( v7 >= 0 )
      {
        memcpy_0(*a2, this[8].Ptr, 20LL * LODWORD(this[9].Ptr));
        *a3 = (unsigned int)this[9].Ptr;
      }
    }
    else
    {
      v7 = -2147024362;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  ReleaseSRWLockShared(this + 4);
  return (unsigned int)v7;
}
