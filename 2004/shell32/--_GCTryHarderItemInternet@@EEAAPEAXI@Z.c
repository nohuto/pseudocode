/*
 * XREFs of ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x1802459F0
 * Callers:
 *     ??_ECTryHarderItemInternet@@G7EAAPEAXI@Z @ 0x18012DE80 (--_ECTryHarderItemInternet@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTryHarderItem@@MEAA@XZ @ 0x1802458B8 (--1CTryHarderItem@@MEAA@XZ.c)
 */

CTryHarderItemInternet *__fastcall CTryHarderItemInternet::`scalar deleting destructor'(
        CTryHarderItemInternet *this,
        char a2)
{
  *(_QWORD *)this = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
  LocalFree(*((HLOCAL *)this + 9));
  CTryHarderItem::~CTryHarderItem(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
