/*
 * XREFs of ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x180453500
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x180453320 (--1CMCSearchJob@@UEAA@XZ.c)
 */

CMCSearchJob *__fastcall CMCSearchJob::`vector deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
