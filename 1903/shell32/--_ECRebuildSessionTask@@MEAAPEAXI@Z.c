/*
 * XREFs of ??_ECRebuildSessionTask@@MEAAPEAXI@Z @ 0x1804C6260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804C60F0 (--1CRebuildSessionTask@@MEAA@XZ.c)
 */

CRebuildSessionTask *__fastcall CRebuildSessionTask::`vector deleting destructor'(CRebuildSessionTask *this, char a2)
{
  CRebuildSessionTask::~CRebuildSessionTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
