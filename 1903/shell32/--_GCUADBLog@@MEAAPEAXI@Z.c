/*
 * XREFs of ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804C62E0
 * Callers:
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1800446FC (-Release@CUADBLog@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x1804C61B0 (--1CUADBLog@@MEAA@XZ.c)
 */

CUADBLog *__fastcall CUADBLog::`scalar deleting destructor'(CUADBLog *this, char a2)
{
  CUADBLog::~CUADBLog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
