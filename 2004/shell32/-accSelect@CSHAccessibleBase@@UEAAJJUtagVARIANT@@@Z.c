/*
 * XREFs of ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z @ 0x18050CD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x18050CA60 (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::accSelect(CSHAccessibleBase *this, __int64 a2, struct tagVARIANT *a3)
{
  HRESULT result; // eax

  result = CSHAccessibleBase::_ValidateAccChild(this, a3);
  if ( result >= 0 )
    return -2147352573;
  return result;
}
