/*
 * XREFs of ??_ECAppControlHost@@UAEPAXI@Z @ 0x698F32C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HWNDFloat@@UAE@XZ @ 0x698F32E7 (--1HWNDFloat@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAppControlHost *__thiscall CAppControlHost::`vector deleting destructor'(CAppControlHost *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xEC);
  return this;
}
