/*
 * XREFs of ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180075130
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180075420 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     DSA_DestroyCallback @ 0x180069380 (DSA_DestroyCallback.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x180075368 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800755EC (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x180075F90 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800762F8 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18009DF08 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x18009DFC0 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18009E098 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::DestroyFrameWindow(CDUIViewFrame *this)
{
  CDUIViewFrame *v1; // rdi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v1 = (CDUIViewFrame *)((char *)this - 16);
  CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
  v3 = (struct _DSA *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CDUIViewFrame::_ModuleEntryClearCB, 0LL);
    *((_QWORD *)this + 26) = 0LL;
  }
  CDUIViewFrame::_DisconnectShellView(v1);
  CDUIViewFrame::_ProfferToBrowser(v1, 0);
  SafeRelease<IShellView>((char *)this + 112);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellItemArray>((char *)this + 224);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 32);
  SafeRelease<IUnknown>((CNavigationSite **)this + 38);
  DestroyWindow(*((HWND *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  CDUIViewFrame::_SetElementProvider(v1, 0LL);
  if ( *((int *)this + 24) >= 0 )
  {
    DUI_ShellStyleSheet_UninitThread();
    UnInitializeDirectUI();
    *((_DWORD *)this + 24) = -2147467259;
  }
  IUnknown_SetSite(*((IUnknown **)this + 11), 0LL);
  v5 = (HWND)*((_QWORD *)this + 15);
  if ( v5 )
  {
    SetWindowPos(v5, 0LL, 0, 0, 0, 0, 0x56u);
    *((_QWORD *)this + 15) = 0LL;
  }
  return 0LL;
}
