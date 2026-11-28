/*
 * XREFs of ?StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802567B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18002FD30.c)
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180256FEC (-WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall GamingOverlayExperienceManager::StaticWndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  GamingOverlayExperienceManager *WindowLongPtrW; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v10; // rtt
  __int64 v11; // rdi

  WindowLongPtrW = (GamingOverlayExperienceManager *)GetWindowLongPtrW(hwnd, 0);
  if ( uMsg == 2 )
  {
    WindowLongPtrW = 0LL;
    SetWindowLongPtrW(hwnd, 0, 0LL);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
  rawValue = WindowLongPtrW->refCount_.rawValue;
  while ( rawValue >= 0 )
  {
    v10 = rawValue;
    rawValue = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&WindowLongPtrW->refCount_,
                 rawValue + 1,
                 rawValue);
    if ( v10 == rawValue )
      goto LABEL_9;
  }
  _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_9:
  v11 = GamingOverlayExperienceManager::WndProc(WindowLongPtrW, hwnd, uMsg, wParam, lParam);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(WindowLongPtrW);
  return v11;
}
