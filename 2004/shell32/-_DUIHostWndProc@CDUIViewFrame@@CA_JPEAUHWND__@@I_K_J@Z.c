/*
 * XREFs of ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A82C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1800A8408 (-_OnResize@CDUIViewFrame@@AEAAJJJ@Z.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800BC2D0 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D6EC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CDUIViewFrame::_DUIHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdx
  LONG_PTR v10; // rbx
  LRESULT v12; // rbx
  __int64 v13; // rcx
  HWND v14; // rax
  __int64 v15; // rcx
  HWND v16; // rax
  __int64 v17; // rcx
  HWND v18; // rax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 120) )
        CDUIViewFrame::_OnResize((CDUIViewFrame *)WindowLongPtrW, (unsigned __int16)a4, WORD1(a4));
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 7u:
      if ( WindowLongPtrW )
      {
        v17 = *(_QWORD *)(WindowLongPtrW + 120);
        if ( v17 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17) )
          {
            v18 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 120) + 360LL))(*(_QWORD *)(v10 + 120));
            SetFocus(v18);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0xBu:
      if ( wParam )
      {
        v12 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)a4);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v12;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0x1Au:
      LOBYTE(v9) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        v9,
        0LL);
      if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, (__int64)a4) )
      {
        if ( v10 )
        {
          v15 = *(_QWORD *)(v10 + 120);
          if ( v15 )
          {
            v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
            SendMessageW(v16, 0x1Au, wParam, (LPARAM)a4);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0x53u:
      if ( WindowLongPtrW
        && IUnknown_QueryService(
             *(IUnknown **)(WindowLongPtrW + 96),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0x7Eu:
      goto LABEL_17;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *a4);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
  }
  if ( Msg != 783 && Msg != 785 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
LABEL_17:
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
  v13 = *(_QWORD *)(WindowLongPtrW + 120);
  if ( !v13 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
  v14 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
  return SendMessageW(v14, Msg, wParam, (LPARAM)a4);
}
