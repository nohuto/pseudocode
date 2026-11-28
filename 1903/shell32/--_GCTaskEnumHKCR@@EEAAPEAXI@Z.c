/*
 * XREFs of ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x1800A2FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800A2FEC (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CTaskEnumHKCR *__fastcall CTaskEnumHKCR::`scalar deleting destructor'(CTaskEnumHKCR *this, char a2)
{
  CTaskEnumHKCR::~CTaskEnumHKCR(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x48uLL);
  return this;
}
