/*
 * XREFs of ??_ECObjectCLSID@@UAEPAXI@Z @ 0x69C7C970
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CObjectCLSID *__thiscall CObjectCLSID::`vector deleting destructor'(CObjectCLSID *this, char a2)
{
  *(_DWORD *)this = &CObjectCLSID::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
