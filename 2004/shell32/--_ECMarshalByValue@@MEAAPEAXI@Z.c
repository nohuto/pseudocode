/*
 * XREFs of ??_ECMarshalByValue@@MEAAPEAXI@Z @ 0x1803E88B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CMarshalByValue *__fastcall CMarshalByValue::`vector deleting destructor'(CMarshalByValue *this, char a2)
{
  *(_QWORD *)this = &CMarshalByValue::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
