/*
 * XREFs of ??_GCAggregatedUnknown@@MEAAPEAXI@Z @ 0x1802F39E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAggregatedUnknown *__fastcall CAggregatedUnknown::`scalar deleting destructor'(CAggregatedUnknown *this, char a2)
{
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
