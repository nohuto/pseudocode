/*
 * XREFs of ?Release@CLibraryBaseRibbonCommand@@UEAAKXZ @ 0x1801EA270
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x1800EEDB0 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x1800EF8B0 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x18028A980 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommand::Release(CLibraryBaseRibbonCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CLibraryBaseRibbonCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
