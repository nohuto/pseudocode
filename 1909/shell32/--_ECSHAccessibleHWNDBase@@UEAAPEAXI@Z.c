/*
 * XREFs of ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x18019B260
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x180022D04 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CSHAccessibleHWNDBase *__fastcall CSHAccessibleHWNDBase::`vector deleting destructor'(
        CSHAccessibleHWNDBase *this,
        char a2)
{
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
