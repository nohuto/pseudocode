/*
 * XREFs of ??_GCCloseSession@@QAEPAXI@Z @ 0x69C1C17F
 * Callers:
 *     ?Execute@CCloseSession@@QAEXXZ @ 0x69C1C231 (-Execute@CCloseSession@@QAEXXZ.c)
 *     ?_CloseThreadProc@CCloseSession@@AAEKXZ @ 0x69C1C258 (-_CloseThreadProc@CCloseSession@@AAEKXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HICON *__thiscall CCloseSession::`scalar deleting destructor'(HICON *this, unsigned int a2)
{
  if ( this[2] )
    DestroyIcon(this[2]);
  operator delete(this);
  return this;
}
