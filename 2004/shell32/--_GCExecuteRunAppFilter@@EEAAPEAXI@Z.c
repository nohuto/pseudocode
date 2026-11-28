/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x180562440
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z @ 0x180139570 (--_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1805625C0 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x180562410 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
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
