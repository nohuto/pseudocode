/*
 * XREFs of ?GetCurrentValue@CDefView@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800DA9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetCurrentValue(CDefView *this, struct tagPROPVARIANT *a2)
{
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  return 1LL;
}
