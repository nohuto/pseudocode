/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804D8A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804D89D4 (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
