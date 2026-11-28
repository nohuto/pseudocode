/*
 * XREFs of ??_ECStaticPropertyControl@@EAEPAXI@Z @ 0x69B2D830
 * Callers:
 *     ??_ECStaticPropertyControl@@G7AEPAXI@Z @ 0x699AD2A0 (--_ECStaticPropertyControl@@G7AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CStaticPropertyControl@@EAE@XZ @ 0x69B2D787 (--1CStaticPropertyControl@@EAE@XZ.c)
 */

CStaticPropertyControl *__thiscall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
