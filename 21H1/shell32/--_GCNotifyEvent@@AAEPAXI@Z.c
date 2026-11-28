/*
 * XREFs of ??_GCNotifyEvent@@AAEPAXI@Z @ 0x6996D266
 * Callers:
 *     ?Release@CNotifyEvent@@QAEKXZ @ 0x698F9FF9 (-Release@CNotifyEvent@@QAEKXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

LPVOID *__thiscall CNotifyEvent::`scalar deleting destructor'(LPVOID *this, unsigned int a2)
{
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
