/*
 * XREFs of ??_EDummyUnknown@details@wil@@UAEPAXI@Z @ 0x69C27C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

wil::details::DummyUnknown *__thiscall wil::details::DummyUnknown::`vector deleting destructor'(
        wil::details::DummyUnknown *this,
        char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
