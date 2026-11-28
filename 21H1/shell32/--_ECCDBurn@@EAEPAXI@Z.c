/*
 * XREFs of ??_ECCDBurn@@EAEPAXI@Z @ 0x6996EEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCDBurn@@EAE@XZ @ 0x6996DD55 (--1CCDBurn@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCDBurn *__thiscall CCDBurn::`vector deleting destructor'(CCDBurn *this, char a2)
{
  CCDBurn::~CCDBurn(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x340);
  return this;
}
