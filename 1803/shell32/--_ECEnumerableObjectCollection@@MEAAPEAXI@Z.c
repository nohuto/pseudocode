/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x180056310
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180056280 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumerableObjectCollection@@MEAA@XZ @ 0x1800562C8 (--1CEnumerableObjectCollection@@MEAA@XZ.c)
 */

CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  CEnumerableObjectCollection::~CEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
