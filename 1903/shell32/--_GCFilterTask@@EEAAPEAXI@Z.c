/*
 * XREFs of ??_GCFilterTask@@EEAAPEAXI@Z @ 0x180437E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x180437D3C (--1CFilterTask@@EEAA@XZ.c)
 */

CFilterTask *__fastcall CFilterTask::`scalar deleting destructor'(CFilterTask *this, char a2)
{
  CFilterTask::~CFilterTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
