/*
 * XREFs of ??_ECSaveLocationsTask@@MEAAPEAXI@Z @ 0x1804D84E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804D8424 (--1CSaveLocationsTask@@MEAA@XZ.c)
 */

CSaveLocationsTask *__fastcall CSaveLocationsTask::`vector deleting destructor'(CSaveLocationsTask *this, char a2)
{
  CSaveLocationsTask::~CSaveLocationsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
