/*
 * XREFs of ??_ECConfirmationCommandBase@@MEAAPEAXI@Z @ 0x1803E8670
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CConfirmationCommandBase *__fastcall CConfirmationCommandBase::`vector deleting destructor'(
        CConfirmationCommandBase *this,
        char a2)
{
  *(_QWORD *)this = &CConfirmationCommandBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
