/*
 * XREFs of ??4CComVariant@ATL@@QAEAAV01@PAG@Z @ 0x69C1C8DD
 * Callers:
 *     ?_Navigate@CSharePointView@@AAEJPBG@Z @ 0x69C1E167 (-_Navigate@CSharePointView@@AAEJPBG@Z.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F (-Clear@CComVariant@ATL@@QAEJXZ.c)
 */

VARIANTARG *__thiscall ATL::CComVariant::operator=(VARIANTARG *this, OLECHAR *psz)
{
  HRESULT v3; // eax
  BSTR v4; // eax

  v3 = ATL::CComVariant::Clear(this);
  if ( v3 < 0 )
    this->lVal = v3;
  this->vt = 8;
  v4 = SysAllocString(psz);
  this->lVal = (LONG)v4;
  if ( !v4 && psz )
  {
    this->vt = 10;
    this->lVal = -2147024882;
  }
  return this;
}
