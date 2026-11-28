/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x1801DCE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnumerableObjectCollection@@MEAA@XZ @ 0x1801DCE2C (--1CEnumerableObjectCollection@@MEAA@XZ.c)
 */

CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  CEnumerableObjectCollection::~CEnumerableObjectCollection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
