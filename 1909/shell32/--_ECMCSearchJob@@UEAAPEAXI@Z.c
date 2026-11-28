/*
 * XREFs of ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x180454EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x180454D0C (--1CMCSearchJob@@UEAA@XZ.c)
 */

CMCSearchJob *__fastcall CMCSearchJob::`vector deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
