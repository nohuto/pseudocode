/*
 * XREFs of ??1CThreadRefTaker@@UAE@XZ @ 0x69B1BCFC
 * Callers:
 *     ??0COperationStatusService@@AAE@XZ @ 0x69B1AF6C (--0COperationStatusService@@AAE@XZ.c)
 *     ??1COperationStatusService@@EAE@XZ @ 0x69B1B96C (--1COperationStatusService@@EAE@XZ.c)
 *     ??_ECThreadRefTaker@@UAEPAXI@Z @ 0x69B1BEE0 (--_ECThreadRefTaker@@UAEPAXI@Z.c)
 *     ??1CConflictDialogData@@MAE@XZ @ 0x69C2FFF8 (--1CConflictDialogData@@MAE@XZ.c)
 *     ??1CConflictDialogDataDecorator@@UAE@XZ @ 0x69C3008A (--1CConflictDialogDataDecorator@@UAE@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EAE@XZ @ 0x69CEEF35 (--1CLaunchActivatedEventArgs@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    *((_DWORD *)this + 1) = 0;
  }
}
