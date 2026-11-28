/*
 * XREFs of ??_GCTravelLog@@IEAAPEAXI@Z @ 0x1800DC730
 * Callers:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180055430 (-Release@CTravelLog@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x180050FA0 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
  operator delete(this, 0x48uLL);
  return this;
}
