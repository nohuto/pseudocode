/*
 * XREFs of ??_GCGetCommandStateTask@@EEAAPEAXI@Z @ 0x18035D300
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CGetCommandStateTask@@EEAA@XZ @ 0x18035D218 (--1CGetCommandStateTask@@EEAA@XZ.c)
 */

CGetCommandStateTask *__fastcall CGetCommandStateTask::`scalar deleting destructor'(
        CGetCommandStateTask *this,
        char a2)
{
  CGetCommandStateTask::~CGetCommandStateTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
