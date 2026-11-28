/*
 * XREFs of ?Skip@CEnumerableObjectCollection@@UEAAJK@Z @ 0x1801B5E00
 * Callers:
 *     ?Skip@CEnumerableObjectCollection@@W7EAAJK@Z @ 0x1801007E0 (-Skip@CEnumerableObjectCollection@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumerableObjectCollection::Skip(CEnumerableObjectCollection *this, unsigned int celt)
{
  int cRef; // r9d
  unsigned int parray; // r8d

  cRef = this->_cRef;
  parray = (unsigned int)this->_spaObjects._parray;
  if ( cRef + celt < parray )
    parray = cRef + celt;
  this->_cRef = parray;
  return parray - cRef < celt;
}
