/*
 * XREFs of ??_GCAdvancedDlgEventListener@@UAEPAXI@Z @ 0x69C95254
 * Callers:
 *     ??_ECAdvancedDlgEventListener@@W3AEPAXI@Z @ 0x699B3C60 (--_ECAdvancedDlgEventListener@@W3AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAdvancedDlgEventListener *__thiscall CAdvancedDlgEventListener::`scalar deleting destructor'(
        CAdvancedDlgEventListener *this,
        char a2)
{
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
