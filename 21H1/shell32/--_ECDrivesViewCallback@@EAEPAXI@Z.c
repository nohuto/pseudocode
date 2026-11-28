/*
 * XREFs of ??_ECDrivesViewCallback@@EAEPAXI@Z @ 0x69C22D9D
 * Callers:
 *     ??_ECDrivesViewCallback@@GBA@AEPAXI@Z @ 0x699B2410 (--_ECDrivesViewCallback@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CDrivesViewCallback@@EAE@XZ @ 0x69C22CED (--1CDrivesViewCallback@@EAE@XZ.c)
 */

CDrivesViewCallback *__thiscall CDrivesViewCallback::`vector deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
