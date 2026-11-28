/*
 * XREFs of ??_GCEventResult@@QAEPAXI@Z @ 0x6996CCF1
 * Callers:
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HANDLE *__thiscall CEventResult::`scalar deleting destructor'(HANDLE *this, unsigned int a2)
{
  if ( this[1] )
    CloseHandle(this[1]);
  operator delete(this, (const struct std::nothrow_t *)0x14);
  return this;
}
