/*
 * XREFs of ?Release@CConflictDialogData@@UEAAKXZ @ 0x1804694D0
 * Callers:
 *     ?Release@CConflictDialogData@@W7EAAKXZ @ 0x180135FA0 (-Release@CConflictDialogData@@W7EAAKXZ.c)
 *     ?Release@CConflictDialogData@@WBA@EAAKXZ @ 0x180135FB0 (-Release@CConflictDialogData@@WBA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConflictDialogData::Release(CConflictDialogData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**((void (__fastcall ***)(char *, __int64))this + 3))((char *)this + 24, 1LL);
  return v1;
}
