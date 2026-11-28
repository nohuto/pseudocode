/*
 * XREFs of ?_UnSubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800CC9D0
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD404 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ @ 0x1800CDB44 (-_CleanUpVisibleStateData@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoComplete::_UnSubClassParent(CAutoComplete *this, HWND a2)
{
  DWORD CurrentThreadId; // edi
  HWND Parent; // rax
  void (__fastcall *v5)(HWND, LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR), _QWORD); // rax

  CurrentThreadId = GetCurrentThreadId();
  while ( 1 )
  {
    Parent = GetParent(a2);
    a2 = Parent;
    if ( !Parent )
      break;
    if ( CurrentThreadId == GetWindowThreadProcessId(Parent, 0LL) )
    {
      v5 = (void (__fastcall *)(HWND, LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR), _QWORD))qword_1805F9940;
      if ( qword_1805F9940 == -1 )
      {
        GetProcFromComCtl32((FARPROC *)&qword_1805F9940, (const CHAR *)0x19C);
        v5 = (void (__fastcall *)(HWND, LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR), _QWORD))qword_1805F9940;
      }
      if ( v5 )
        v5(a2, CAutoComplete::s_ParentWndProc, 0LL);
    }
  }
}
