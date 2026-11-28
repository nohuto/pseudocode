/*
 * XREFs of ?get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1804E49B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1804E462C (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accChild(
        CSHAccessibleBase *this,
        struct tagVARIANT *a2,
        struct IDispatch **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
    return a2->lVal != 0 ? 1 : -2147024809;
  return result;
}
