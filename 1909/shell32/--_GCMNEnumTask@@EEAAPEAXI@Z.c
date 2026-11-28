/*
 * XREFs of ??_GCMNEnumTask@@EEAAPEAXI@Z @ 0x180528A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180528974 (--1CMNEnumTask@@EEAA@XZ.c)
 */

CMNEnumTask *__fastcall CMNEnumTask::`scalar deleting destructor'(CMNEnumTask *this, char a2)
{
  CMNEnumTask::~CMNEnumTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
