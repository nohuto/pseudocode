/*
 * XREFs of ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x1800298E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x18002991C (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CVerbStateTask *__fastcall CVerbStateTask::`scalar deleting destructor'(CVerbStateTask *this, char a2)
{
  CVerbStateTask::~CVerbStateTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x80uLL);
  return this;
}
