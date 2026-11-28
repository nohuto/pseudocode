/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x1800B3340
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, __int64 *a2)
{
  if ( a2 )
  {
    SafeRelease<IShellView>(a2);
    CZeroInitNew::operator delete(a2, (const struct std::nothrow_t *)0x10);
  }
}
