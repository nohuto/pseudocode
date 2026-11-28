/*
 * XREFs of ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x180039200
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180028F90 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800391C4 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 */

CTaskEnumHKCR *__fastcall CTaskEnumHKCR::`scalar deleting destructor'(CTaskEnumHKCR *this, char a2)
{
  CTaskEnumHKCR::~CTaskEnumHKCR(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
