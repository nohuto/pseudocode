/*
 * XREFs of ?Release@COpenWithExplorerCommandEnumerator@@UEAAKXZ @ 0x1801A24C0
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x180122F90 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x1801259E0 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1801A2560 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Release(COpenWithExplorerCommandEnumerator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
