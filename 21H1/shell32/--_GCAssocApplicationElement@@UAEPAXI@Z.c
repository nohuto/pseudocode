/*
 * XREFs of ??_GCAssocApplicationElement@@UAEPAXI@Z @ 0x69A6D950
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MAE@XZ @ 0x698FDF53 (--1CAssocShellElement@@MAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocApplicationElement *__thiscall CAssocApplicationElement::`scalar deleting destructor'(
        CAssocApplicationElement *this,
        char a2)
{
  void *v3; // eax
  void *v4; // eax

  v3 = (void *)*((_DWORD *)this + 43);
  *((_DWORD *)this + 43) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_DWORD *)this + 42);
  *((_DWORD *)this + 42) = 0;
  CoTaskMemFree(v4);
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
