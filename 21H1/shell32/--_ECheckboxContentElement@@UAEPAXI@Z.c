/*
 * XREFs of ??_ECheckboxContentElement@@UAEPAXI@Z @ 0x69C2D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x698F17D4 (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CheckboxContentElement *__thiscall CheckboxContentElement::`vector deleting destructor'(
        CheckboxContentElement *this,
        char a2)
{
  if ( *((int *)this + 33) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *((_DWORD *)this + 33) = -2147024875;
  }
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
