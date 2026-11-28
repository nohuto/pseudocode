/*
 * XREFs of ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x1803270B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x180326F08 (--1CMergedFolder@@MEAA@XZ.c)
 */

CMergedFolder *__fastcall CMergedFolder::`scalar deleting destructor'(CMergedFolder *this, char a2)
{
  CMergedFolder::~CMergedFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
