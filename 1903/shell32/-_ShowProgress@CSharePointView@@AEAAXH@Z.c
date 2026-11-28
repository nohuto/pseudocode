/*
 * XREFs of ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18042B558
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180428EA0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ @ 0x180429E7C (-_DestroyWebControl@CSharePointView@@AEAAXXZ.c)
 *     ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18042B7D0 (-s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18007E338 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CSharePointView::_ShowProgress(HWND *this, int a2)
{
  HWND Window; // rax
  HWND v5; // rcx
  tagRECT Rect; // [rsp+60h] [rbp-28h] BYREF

  KillTimer(this[228], 0x2AuLL);
  if ( a2 )
  {
    GetClientRect(this[228], &Rect);
    Window = SHFusionCreateWindowEx(
               0,
               L"SysAnimate32",
               0LL,
               0x54000007u,
               0,
               0,
               Rect.right - Rect.left,
               Rect.bottom - Rect.top,
               this[228],
               0LL,
               g_hinst,
               0LL);
    this[230] = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x467u, (WPARAM)g_hinst, (LPARAM)L"#150");
      ShowWindow(this[229], 0);
    }
  }
  else
  {
    v5 = this[230];
    if ( v5 )
    {
      DestroyWindow(v5);
      this[230] = 0LL;
    }
  }
}
