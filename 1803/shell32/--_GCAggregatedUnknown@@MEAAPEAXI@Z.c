/*
 * XREFs of ??_GCAggregatedUnknown@@MEAAPEAXI@Z @ 0x1802659A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAggregatedUnknown *__fastcall CAggregatedUnknown::`scalar deleting destructor'(CAggregatedUnknown *this, char a2)
{
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
