/*
 * XREFs of ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x1804056B0
 * Callers:
 *     ??_ECPropertyControlBase@@OBA@EAAPEAXI@Z @ 0x180135080 (--_ECPropertyControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180017B80 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CPropertyControlBase *__fastcall CPropertyControlBase::`scalar deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
