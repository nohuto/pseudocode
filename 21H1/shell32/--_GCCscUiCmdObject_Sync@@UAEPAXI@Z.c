/*
 * XREFs of ??_GCCscUiCmdObject_Sync@@UAEPAXI@Z @ 0x69A97350
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCscUiCmdObject_Sync *__thiscall CCscUiCmdObject_Sync::`scalar deleting destructor'(
        CCscUiCmdObject_Sync *this,
        char a2)
{
  *((_DWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
