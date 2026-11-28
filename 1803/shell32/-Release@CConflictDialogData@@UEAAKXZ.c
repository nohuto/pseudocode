/*
 * XREFs of ?Release@CConflictDialogData@@UEAAKXZ @ 0x1803D7290
 * Callers:
 *     ?Release@CConflictDialogData@@W7EAAKXZ @ 0x1800F68A0 (-Release@CConflictDialogData@@W7EAAKXZ.c)
 *     ?Release@CConflictDialogData@@WBA@EAAKXZ @ 0x1800F68B0 (-Release@CConflictDialogData@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConflictDialogData::Release(CConflictDialogData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**((void (__fastcall ***)(char *, __int64))this + 3))((char *)this + 24, 1LL);
  return v1;
}
