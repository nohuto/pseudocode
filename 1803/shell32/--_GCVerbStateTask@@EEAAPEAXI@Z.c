/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x1801E5F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1801E5B08 (--1CVerbStateTask@@EEAA@XZ.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
