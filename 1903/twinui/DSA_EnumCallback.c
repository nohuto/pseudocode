/*
 * XREFs of DSA_EnumCallback @ 0x180420F78
 * Callers:
 *     DSA_DestroyCallback @ 0x180420F50 (DSA_DestroyCallback.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
