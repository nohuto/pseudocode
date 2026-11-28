/*
 * XREFs of ??_GCOtherUsersBarrierPage@@UAEPAXI@Z @ 0x69BFBAF0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

COtherUsersBarrierPage *__thiscall COtherUsersBarrierPage::`scalar deleting destructor'(
        COtherUsersBarrierPage *this,
        char a2)
{
  void *v3; // eax
  void *v4; // eax

  v3 = (void *)*((_DWORD *)this + 40);
  *((_DWORD *)this + 40) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_DWORD *)this + 39);
  *((_DWORD *)this + 39) = 0;
  CoTaskMemFree(v4);
  *(_DWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_DWORD *)this + 33) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_DWORD *)this + 34) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
