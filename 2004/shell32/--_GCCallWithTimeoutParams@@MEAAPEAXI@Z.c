/*
 * XREFs of ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z @ 0x18034F930
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x18010678C (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCallWithTimeoutParams *__fastcall CCallWithTimeoutParams::`scalar deleting destructor'(
        CCallWithTimeoutParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
