/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1802CB488
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802CB0A4 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1802CB6E0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180441F88 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??_ECConflictDialogDataDecorator@@UEAAPEAXI@Z @ 0x180442628 (--_ECConflictDialogDataDecorator@@UEAAPEAXI@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18052F180 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
