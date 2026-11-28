/*
 * XREFs of ??0CShellMenuCallbackWrapper@@QAE@PAUHWND__@@PAUIShellMenuCallback@@@Z @ 0x69CD2BB1
 * Callers:
 *     ?SetObscured@CTrackShellMenu@@UAGJPAUHWND__@@PAUIUnknown@@K@Z @ 0x69CD3520 (-SetObscured@CTrackShellMenu@@UAGJPAUHWND__@@PAUIUnknown@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CShellMenuCallbackWrapper *__thiscall CShellMenuCallbackWrapper::CShellMenuCallbackWrapper(
        CShellMenuCallbackWrapper *this,
        HWND hWnd,
        struct IShellMenuCallback *a3)
{
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  *(_DWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_DWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellMenuCallback *), struct IShellMenuCallback *))a3->lpVtbl->AddRef)(
      a3->lpVtbl->AddRef,
      a3);
  *((_DWORD *)this + 5) = hWnd;
  GetClientRect(hWnd, (LPRECT)((char *)this + 24));
  return this;
}
