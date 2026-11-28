/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804EC8D0
 * Callers:
 *     ??1CGCTask@@MEAA@XZ @ 0x1800576F8 (--1CGCTask@@MEAA@XZ.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1804ED17C (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804EC79C (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB20);
  return this;
}
