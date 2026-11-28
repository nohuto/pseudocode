/*
 * XREFs of DSA_EnumCallback @ 0x1804818F0
 * Callers:
 *     DSA_DestroyCallback @ 0x1804818D0 (DSA_DestroyCallback.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DSA_EnumCallback(_DSA *pdsa, int (__fastcall *pfnCB)(void *, void *), void *pData)
{
  int i; // ebx
  char *ItemPtr; // rax

  if ( pdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < pdsa->cItem; ++i )
      {
        ItemPtr = DSA_GetItemPtr(pdsa, i);
        if ( !pfnCB(ItemPtr, pData) )
          break;
      }
    }
  }
}
