/*
 * XREFs of ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x18019C570
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x1800071A4 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
