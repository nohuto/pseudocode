/*
 * XREFs of ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1801D4070
 * Callers:
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801D4000 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1801D3EB0 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     DSA_InsertItem @ 0x1801DF060 (DSA_InsertItem.c)
 */

__int64 __fastcall CMultipleValues::InsertValue(HDSA *this, int a2, const struct tagPROPVARIANT *a3)
{
  int HasValue; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  HasValue = 1;
  if ( a3->vt )
  {
    HasValue = CMultipleValues::HasValue((CMultipleValues *)this, a3, 0LL);
    if ( HasValue == 1 )
    {
      HasValue = PropVariantCopy(&pvarDest, a3);
      if ( HasValue >= 0 )
      {
        HasValue = -2147024882;
        if ( DSA_InsertItem(this[7], a2, &pvarDest) != -1 )
        {
          HasValue = 0;
          *((_BYTE *)this + 64) = 1;
          pvarDest.vt = 0;
        }
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)HasValue;
}
