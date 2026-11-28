/*
 * XREFs of ??_GCDesktopGadget@@UAEPAXI@Z @ 0x69B5BBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDesktopGadget *__thiscall CDesktopGadget::`scalar deleting destructor'(CDesktopGadget *this, char a2)
{
  *((_DWORD *)this + 4) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
