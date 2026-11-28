/*
 * XREFs of ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x1803E2970
 * Callers:
 *     ??_ECPropertyControlBase@@OBA@EAAPEAXI@Z @ 0x180122350 (--_ECPropertyControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18000706C (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CPropertyControlBase *__fastcall CPropertyControlBase::`scalar deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
