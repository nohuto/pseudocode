/*
 * XREFs of ??_ECISFMenuCallback@@EAEPAXI@Z @ 0x69CDBB45
 * Callers:
 *     ??_ECISFMenuCallback@@G3AEPAXI@Z @ 0x699B50F0 (--_ECISFMenuCallback@@G3AEPAXI@Z.c)
 *     ?Release@CISFMenuCallback@@UAGKXZ @ 0x69CDBC80 (-Release@CISFMenuCallback@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CISFMenuCallback@@EAE@XZ @ 0x69CDBADF (--1CISFMenuCallback@@EAE@XZ.c)
 */

CISFMenuCallback *__thiscall CISFMenuCallback::`vector deleting destructor'(CISFMenuCallback *this, char a2)
{
  CISFMenuCallback::~CISFMenuCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
