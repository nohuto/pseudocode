/*
 * XREFs of ?get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1804E5970
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1804E51FC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accState(CSHAccessibleBase *this, struct tagVARIANT *a2, VARIANTARG *pvarg)
{
  HRESULT result; // eax

  VariantInit(pvarg);
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
    {
      return -2147352573;
    }
    else
    {
      pvarg->lVal = 256;
      pvarg->vt = 3;
      return 0;
    }
  }
  return result;
}
