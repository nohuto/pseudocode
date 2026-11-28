/*
 * XREFs of ??_GCCscUiCmdObj_WorkOfflineOnline@@UAEPAXI@Z @ 0x69A972E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCscUiCmdObj_WorkOfflineOnline *__thiscall CCscUiCmdObj_WorkOfflineOnline::`scalar deleting destructor'(
        CCscUiCmdObj_WorkOfflineOnline *this,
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
