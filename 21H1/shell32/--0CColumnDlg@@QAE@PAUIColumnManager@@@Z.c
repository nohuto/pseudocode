/*
 * XREFs of ??0CColumnDlg@@QAE@PAUIColumnManager@@@Z @ 0x69C0C803
 * Callers:
 *     _DoCustomizeColumns@8 @ 0x69C0D74E (_DoCustomizeColumns@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CColumnDlg *__thiscall CColumnDlg::CColumnDlg(CColumnDlg *this, struct IColumnManager *a2)
{
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  ((void (__thiscall *)(ULONG (__stdcall *)(IColumnManager *), struct IColumnManager *))a2->lpVtbl->AddRef)(
    a2->lpVtbl->AddRef,
    a2);
  (*(void (__thiscall **)(_DWORD, _DWORD, int, char *))(**(_DWORD **)this + 20))(
    *(_DWORD *)(**(_DWORD **)this + 20),
    *(_DWORD *)this,
    1,
    (char *)this + 16);
  return this;
}
