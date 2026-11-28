/*
 * XREFs of ??_ECEnumTask@@EEAAPEAXI@Z @ 0x1804377C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x180437570 (--1CEnumTask@@EEAA@XZ.c)
 */

CEnumTask *__fastcall CEnumTask::`vector deleting destructor'(CEnumTask *this, char a2)
{
  CEnumTask::~CEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
