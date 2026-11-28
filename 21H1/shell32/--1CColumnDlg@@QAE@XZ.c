/*
 * XREFs of ??1CColumnDlg@@QAE@XZ @ 0x69C0C84E
 * Callers:
 *     _DoCustomizeColumns@8 @ 0x69C0D74E (_DoCustomizeColumns@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CColumnDlg::~CColumnDlg(HLOCAL *this)
{
  LocalFree(this[3]);
  (*(void (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)*this + 8))(*(_DWORD *)(*(_DWORD *)*this + 8), *this);
}
