/*
 * XREFs of ??_GCInfoBar@@UAEPAXI@Z @ 0x69BF27A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CInfoBar *__thiscall CInfoBar::`scalar deleting destructor'(CInfoBar *this, char a2)
{
  int v3; // ecx

  *(_DWORD *)this = &CInfoBar::`vftable';
  v3 = *((_DWORD *)this + 37);
  *((_DWORD *)this + 37) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
