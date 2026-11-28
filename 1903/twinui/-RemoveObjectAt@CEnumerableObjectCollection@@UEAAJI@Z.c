/*
 * XREFs of ?RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z @ 0x180169060
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

__int64 __fastcall CEnumerableObjectCollection::RemoveObjectAt(CEnumerableObjectCollection *this, unsigned int uiIndex)
{
  unsigned __int64 v2; // r8
  unsigned __int64 celem; // rdx

  v2 = uiIndex;
  celem = this->_spaObjects._celem;
  if ( v2 >= celem )
    return 2147650721LL;
  if ( v2 != celem - 1 )
  {
    memmove_0(&this->_spaObjects._parray[v2], &this->_spaObjects._parray[v2 + 1], 8 * (celem - v2) - 8);
    celem = this->_spaObjects._celem;
  }
  this->_spaObjects._celem = celem - 1;
  return 0LL;
}
