/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x18043FDB0
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x1804441E0 (-Release@CFSTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x18043F8D0 (--1CFSTransfer@@EEAA@XZ.c)
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x348);
  return this;
}
