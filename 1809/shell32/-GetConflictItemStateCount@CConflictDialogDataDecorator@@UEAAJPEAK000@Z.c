/*
 * XREFs of ?GetConflictItemStateCount@CConflictDialogDataDecorator@@UEAAJPEAK000@Z @ 0x180443460
 * Callers:
 *     ?InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ @ 0x180443D30 (-InitializeAsCurrentMode@CConflictDialogDataDecorator@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConflictDialogDataDecorator::GetConflictItemStateCount(
        CConflictDialogDataDecorator *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(**((_QWORD **)this + 5) + 72LL))(
           *((_QWORD *)this + 5),
           *(_QWORD *)(*((_QWORD *)this + 4) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 4) + 32LL),
           a2,
           a3,
           a4,
           a5);
}
