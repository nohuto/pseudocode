/*
 * XREFs of ?Skip@CEnumerableObjectCollection@@UEAAJK@Z @ 0x180169BC0
 * Callers:
 *     ?Skip@CEnumerableObjectCollection@@W7EAAJK@Z @ 0x1800CCE20 (-Skip@CEnumerableObjectCollection@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEnumerableObjectCollection::Skip(CEnumerableObjectCollection *this, unsigned int celt)
{
  int cRef; // eax
  int parray; // r8d

  cRef = this->_cRef;
  parray = cRef + celt;
  if ( cRef + celt >= LODWORD(this->_spaObjects._parray) )
    parray = (int)this->_spaObjects._parray;
  this->_cRef = parray;
  return parray - cRef < celt;
}
