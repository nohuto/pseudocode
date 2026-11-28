/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180537818
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z @ 0x180125D70 (--_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x180537990 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x1805377E8 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::`scalar deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  CExecuteRunAppFilter::~CExecuteRunAppFilter(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
