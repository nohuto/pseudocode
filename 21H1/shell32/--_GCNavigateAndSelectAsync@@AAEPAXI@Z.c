/*
 * XREFs of ??_GCNavigateAndSelectAsync@@AAEPAXI@Z @ 0x69B31A62
 * Callers:
 *     ?Release@CNavigateAndSelectAsync@@QAEKXZ @ 0x69B3213F (-Release@CNavigateAndSelectAsync@@QAEKXZ.c)
 * Callees:
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void **__thiscall CNavigateAndSelectAsync::`scalar deleting destructor'(void **this, unsigned int a2)
{
  RevokeFromGIT(this[1]);
  RevokeFromGIT(this[2]);
  operator delete(this);
  return this;
}
