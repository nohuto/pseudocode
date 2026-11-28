/*
 * XREFs of ?StaticWndProc@GamingOverlayExperienceManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801CCD50
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB9C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1801CB9C0.c)
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801CD7E8 (-WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall GamingOverlayExperienceManager::StaticWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  volatile int *v8; // rdx
  volatile signed __int64 *WindowLongPtrW; // rbx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  __int64 v12; // rdi

  WindowLongPtrW = (volatile signed __int64 *)GetWindowLongPtrW(hWnd, 0);
  if ( Msg == 2 )
  {
    WindowLongPtrW = 0LL;
    SetWindowLongPtrW(hWnd, 0, 0LL);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  v10 = *((_QWORD *)WindowLongPtrW + 23);
  while ( v10 >= 0 )
  {
    if ( (_DWORD)v10 != 0x7FFFFFFF )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64(WindowLongPtrW + 23, v10 + 1, v10);
      if ( v11 != v10 )
        continue;
    }
    goto LABEL_10;
  }
  Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v10 + 16), v8);
LABEL_10:
  v12 = GamingOverlayExperienceManager::WndProc(
          (GamingOverlayExperienceManager *)WindowLongPtrW,
          hWnd,
          Msg,
          wParam,
          lParam);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)WindowLongPtrW);
  return v12;
}
