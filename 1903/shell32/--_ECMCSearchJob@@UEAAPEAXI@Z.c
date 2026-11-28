/*
 * XREFs of ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x180455520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x18045533C (--1CMCSearchJob@@UEAA@XZ.c)
 */

CMCSearchJob *__fastcall CMCSearchJob::`vector deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
