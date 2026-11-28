/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804C41F0
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x180062D48 (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804C40C0 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
