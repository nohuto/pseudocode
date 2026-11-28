/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VCMultitaskingViewFrame@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800D3E50
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIAnimatableMultitaskingViewFrame@@UIMultitaskingViewFrame@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIMultitaskingViewElementEvents@@UIFrameTestHooks@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D55B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_1800D55B0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CWRLImpWndProc<CMultitaskingViewFrame>::s_WndProcBase(
        HWND hwnd,
        UINT uMsg,
        unsigned __int64 wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IMultitaskingViewElementEvents,IFrameTestHooks> *v9; // rbx
  CMultitaskingViewFrame *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  CMultitaskingViewFrame *v17; // rcx

  if ( uMsg == 129 )
  {
    v15 = *lParam;
    if ( *lParam )
    {
      v16 = *lParam;
      *(_QWORD *)(v15 + 40) = hwnd;
      SetWindowLongPtrW(hwnd, 0, v16);
      v17 = (CMultitaskingViewFrame *)(v15 + 32);
      if ( **(__int64 (__fastcall ***)(CMultitaskingViewFrame *, HWND__ *, unsigned int, unsigned __int64, __int64))(v15 + 32) == CMultitaskingViewFrame::v_WndProc )
        return CMultitaskingViewFrame::v_WndProc(v17, hwnd, 0x81u, wParam, (__int64)lParam);
      else
        return (**(__int64 (__fastcall ***)(CMultitaskingViewFrame *, HWND, __int64, unsigned __int64, LONG_PTR *))(v15 + 32))(
                 v17,
                 hwnd,
                 129LL,
                 wParam,
                 lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
    v9 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IMultitaskingViewElementEvents,IFrameTestHooks> *)WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
    (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 8LL))(WindowLongPtrW);
    v10 = (CMultitaskingViewFrame *)&v9[1];
    if ( (char *)v9[1].QueryInterface == (char *)CMultitaskingViewFrame::v_WndProc )
      v11 = CMultitaskingViewFrame::v_WndProc(v10, hwnd, uMsg, wParam, (__int64)lParam);
    else
      v11 = ((__int64 (__fastcall *)(CMultitaskingViewFrame *, HWND, _QWORD, unsigned __int64, LONG_PTR *))v9[1].QueryInterface)(
              v10,
              hwnd,
              uMsg,
              wParam,
              lParam);
    v12 = v11;
    if ( uMsg == 130 )
    {
      SetWindowLongPtrW(hwnd, 0, 0LL);
      v9[1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IMultitaskingViewElementEvents,IFrameTestHooks>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMultitaskingViewElementEvents,IFrameTestHooks>::IMultitaskingViewElementEvents::IUnknown::__vftable = 0LL;
    }
    Release = v9->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IMultitaskingViewElementEvents,IFrameTestHooks>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewFrame,IMultitaskingViewFrame,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IMultitaskingViewElementEvents,IFrameTestHooks>::Release(v9);
    else
      Release(v9);
    return v12;
  }
}
