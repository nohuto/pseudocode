/*
 * XREFs of ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z @ 0x1804E54B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1804E51FC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::accSelect(CSHAccessibleBase *this, __int64 a2, struct tagVARIANT *a3)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
