/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z @ 0x180105A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTTFProps@@UEAA@XZ @ 0x180105A3C (--1CTTFProps@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTTFProps *__fastcall CTTFProps::`vector deleting destructor'(CTTFProps *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
