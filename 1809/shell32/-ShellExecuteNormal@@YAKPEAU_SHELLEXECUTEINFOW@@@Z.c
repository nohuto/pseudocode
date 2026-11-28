/*
 * XREFs of ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800461C4
 * Callers:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 * Callees:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x1800475F8 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x180047720 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180047A48 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *a1)
{
  struct IUnknown *hInstApp; // rdi
  CShellExecute *v3; // rax
  CShellExecute *v4; // rdi
  unsigned int v5; // ebx

  if ( (a1->fMask & 0x8000000) != 0 )
    hInstApp = (struct IUnknown *)a1->hInstApp;
  else
    hInstApp = 0LL;
  v3 = (CShellExecute *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = CShellExecute::CShellExecute(v3, hInstApp, 0LL);
  else
    v4 = 0LL;
  if ( v4 )
  {
    CShellExecute::ExecuteNormal(v4, a1);
    v5 = CShellExecute::Finalize(v4, a1);
    CShellExecute::Release(v4);
  }
  else
  {
    a1->hInstApp = (HINSTANCE)8;
    return 14;
  }
  return v5;
}
