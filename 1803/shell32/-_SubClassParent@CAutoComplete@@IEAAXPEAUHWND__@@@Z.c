/*
 * XREFs of ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CCA54
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDC0C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::_SubClassParent(CAutoComplete *this, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND Parent; // rax
  void (__fastcall *v6)(HWND, LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR), _QWORD, CAutoComplete *); // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(a2);
    a2 = Parent;
    if ( !Parent )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
    {
      v6 = (void (__fastcall *)(HWND, LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR), _QWORD, CAutoComplete *))qword_1805F9930;
      if ( qword_1805F9930 == -1 )
      {
        GetProcFromComCtl32((FARPROC *)&qword_1805F9930, (const CHAR *)0x19A);
        v6 = (void (__fastcall *)(HWND, LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR), _QWORD, CAutoComplete *))qword_1805F9930;
      }
      if ( v6 )
        v6(a2, CAutoComplete::s_ParentWndProc, 0LL, this);
    }
  }
}
