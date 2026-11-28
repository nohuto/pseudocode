/*
 * XREFs of ?Release@COpenWithExplorerCommandEnumerator@@UEAAKXZ @ 0x1801A3AC0
 * Callers:
 *     ?Release@CAssocListBase@@WBA@EAAKXZ @ 0x180118980 (-Release@CAssocListBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x18011B580 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x1801A3B60 (-Release@CFileAssocList@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Release(COpenWithExplorerCommandEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
