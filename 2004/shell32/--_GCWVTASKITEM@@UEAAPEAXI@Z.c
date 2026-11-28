/*
 * XREFs of ??_GCWVTASKITEM@@UEAAPEAXI@Z @ 0x18024EBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CWVTASKITEM *__fastcall CWVTASKITEM::`scalar deleting destructor'(CWVTASKITEM *this, char a2)
{
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
