/*
 * XREFs of ??_G?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z @ 0x180568334
 * Callers:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180568978 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     DPA_EnumCallback @ 0x1800AEF70 (DPA_EnumCallback.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1805893C8 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

HDPA *__fastcall CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::`scalar deleting destructor'(HDPA *lpMem)
{
  struct _DPA *v2; // rdi

  if ( *lpMem )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v2 = *lpMem;
      if ( *lpMem )
      {
        DPA_EnumCallback(*lpMem, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
        DPA_Destroy(v2);
        *lpMem = 0LL;
        DPA_Destroy(0LL);
        *lpMem = 0LL;
      }
    }
  }
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
