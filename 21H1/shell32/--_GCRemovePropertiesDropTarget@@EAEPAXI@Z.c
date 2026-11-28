/*
 * XREFs of ??_GCRemovePropertiesDropTarget@@EAEPAXI@Z @ 0x69B3F6A0
 * Callers:
 *     ?Release@CRemovePropertiesDropTarget@@UAGKXZ @ 0x69B40270 (-Release@CRemovePropertiesDropTarget@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRemovePropertiesDropTarget *__thiscall CRemovePropertiesDropTarget::`scalar deleting destructor'(
        CRemovePropertiesDropTarget *this,
        char a2)
{
  *((_DWORD *)this + 2) = &CRemovePropertiesDropTarget::`vftable'{for `IDropTarget'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
