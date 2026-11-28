/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1802D0E78
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802D0A84 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1802D1100 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180442BB0 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180443280 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180530D20 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
