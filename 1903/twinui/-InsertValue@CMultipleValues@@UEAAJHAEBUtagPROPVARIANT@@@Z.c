/*
 * XREFs of ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1803191F0
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180313DE0 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800261A0 (DSA_InsertItem.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180318810 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 */

__int64 __fastcall CMultipleValues::InsertValue(CMultipleValues *this, int iIndex, const tagPROPVARIANT *propvar)
{
  int HasValue; // ebx
  tagPROPVARIANT propvarCopy; // [rsp+20h] [rbp-28h] BYREF

  HasValue = 1;
  if ( propvar->vt )
  {
    HasValue = CMultipleValues::HasValue(this, propvar, 0LL);
    if ( HasValue == 1 )
    {
      HasValue = PropVariantCopy(&propvarCopy, propvar);
      if ( HasValue >= 0 )
      {
        if ( DSA_InsertItem(this->_dsaValues.m_hdsa, iIndex, &propvarCopy) == -1 )
        {
          HasValue = -2147024882;
        }
        else
        {
          HasValue = 0;
          this->_fDirty = 1;
          propvarCopy.vt = 0;
        }
        PropVariantClear(&propvarCopy);
      }
    }
  }
  return (unsigned int)HasValue;
}
