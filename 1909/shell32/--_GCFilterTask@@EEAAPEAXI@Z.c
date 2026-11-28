/*
 * XREFs of ??_GCFilterTask@@EEAAPEAXI@Z @ 0x180437840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1804376E4 (--1CFilterTask@@EEAA@XZ.c)
 */

CFilterTask *__fastcall CFilterTask::`scalar deleting destructor'(CFilterTask *this, char a2)
{
  CFilterTask::~CFilterTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
