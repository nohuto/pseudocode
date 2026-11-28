/*
 * XREFs of ??_GCTravelLog@@IEAAPEAXI@Z @ 0x1800F7A90
 * Callers:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800D0D50 (-Release@CTravelLog@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800BA790 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTravelLog *__fastcall CTravelLog::`scalar deleting destructor'(CTravelLog *this)
{
  CTravelEntry *v2; // rcx

  *(_QWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
  *((_QWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
  *((_QWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
  v2 = (CTravelEntry *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    CTravelEntry::Release(v2);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
