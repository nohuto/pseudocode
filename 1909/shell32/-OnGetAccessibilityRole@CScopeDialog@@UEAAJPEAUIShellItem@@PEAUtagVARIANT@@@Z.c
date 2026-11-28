/*
 * XREFs of ?OnGetAccessibilityRole@CScopeDialog@@UEAAJPEAUIShellItem@@PEAUtagVARIANT@@@Z @ 0x1800CE080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::OnGetAccessibilityRole(
        CScopeDialog *this,
        struct IShellItem *a2,
        struct tagVARIANT *a3)
{
  a3->lVal = 36;
  a3->vt = 3;
  return 0LL;
}
