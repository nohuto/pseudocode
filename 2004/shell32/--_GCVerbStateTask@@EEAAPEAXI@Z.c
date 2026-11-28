/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x18000B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x18000B12C (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
