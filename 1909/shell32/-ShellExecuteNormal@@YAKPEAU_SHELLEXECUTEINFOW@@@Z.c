/*
 * XREFs of ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800910A8
 * Callers:
 *     ShellExecuteExW @ 0x180090E00 (ShellExecuteExW.c)
 * Callees:
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18008EB90 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x18008F67C (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18008F7B0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180090878 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *a1)
{
  struct IUnknown *hInstApp; // rdi
  CShellExecute *v3; // rax
  IUnknown *v4; // rdi
  unsigned int v5; // ebx

  if ( (a1->fMask & 0x8000000) != 0 )
    hInstApp = (struct IUnknown *)a1->hInstApp;
  else
    hInstApp = 0LL;
  v3 = (CShellExecute *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = (IUnknown *)CShellExecute::CShellExecute(v3, hInstApp, 0LL);
  else
    v4 = 0LL;
  if ( v4 )
  {
    CShellExecute::ExecuteNormal(v4, a1);
    v5 = CShellExecute::Finalize((CShellExecute *)v4, a1);
    CShellExecute::Release((CShellExecute *)v4);
  }
  else
  {
    a1->hInstApp = (HINSTANCE)8;
    return 14;
  }
  return v5;
}
