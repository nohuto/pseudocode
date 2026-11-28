/*
 * XREFs of ?SetSite@CInfoBarHostModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800C0820
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z @ 0x1800C0884 (-_ProfferToBrowser@CInfoBarHostModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CInfoBarHostModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  CInfoBarHostModuleInner *v2; // rbx
  IUnknown **v3; // rdi

  v2 = (CInfoBarHostModuleInner *)(this - 26);
  v3 = this + 1;
  if ( a2 )
  {
    IUnknown_Set(this + 1, a2);
    CInfoBarHostModuleInner::_ProfferToBrowser(v2, 1);
  }
  else
  {
    CInfoBarHostModuleInner::_ProfferToBrowser((CInfoBarHostModuleInner *)(this - 26), 0);
    IUnknown_Set(v3, 0LL);
  }
  return 0LL;
}
