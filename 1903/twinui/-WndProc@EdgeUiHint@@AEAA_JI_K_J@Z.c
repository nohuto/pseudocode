/*
 * XREFs of ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801FAB3C
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801FAF40 (-s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801F9EC0 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x1801FA030 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801FA3C0 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801FA504 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801FAE50 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

LRESULT __fastcall EdgeUiHint::WndProc(EdgeUiHint *this, unsigned int msg, HDC wParam, __int64 lParam)
{
  __int64 v4; // rdi
  char v5; // bl
  HFONT__ *GlyphFont; // rax
  HFONT__ *obj; // rcx
  HFONT__ *v12; // rbx
  HWND__ *m_hwnd; // rcx
  unsigned int v14; // r8d
  void *v15; // r9
  unsigned int v17; // [rsp+20h] [rbp-79h]
  Microsoft::WRL::ComPtr<IEdgeUiInputHintHost> edgeInput; // [rsp+30h] [rbp-69h] BYREF
  tagPOINT ptLocation; // [rsp+38h] [rbp-61h]
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+40h] [rbp-59h] BYREF
  tagPAINTSTRUCT ps; // [rsp+60h] [rbp-39h] BYREF

  v4 = 0LL;
  v5 = 0;
  if ( msg <= 0x243 )
  {
    if ( msg < 0x241 )
    {
      if ( msg != 1 )
      {
        if ( msg != 15 )
        {
          if ( msg == 20 )
            return 1LL;
          if ( msg != 33 )
          {
            if ( msg == 161 )
              goto LABEL_10;
            if ( msg != 275 )
            {
              if ( msg == 513 )
              {
LABEL_10:
                edgeInput.ptr_ = 0LL;
                if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                            &this->_spunkSite,
                            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputHintHost> >)&edgeInput) < 0 )
                {
LABEL_28:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&edgeInput);
                  goto LABEL_41;
                }
LABEL_27:
                v4 = edgeInput.ptr_->ForwardMessage(edgeInput.ptr_, msg, (unsigned __int64)wParam, lParam);
                v5 = 1;
                goto LABEL_28;
              }
              return DefWindowProcW(this->m_hwnd, msg, (WPARAM)wParam, lParam);
            }
            EdgeUiHint::OnHintTimer(this, (unsigned __int64)wParam);
            return 1LL;
          }
          return 3LL;
        }
LABEL_37:
        if ( wParam )
        {
          EdgeUiHint::OnHintPaint(this, wParam);
        }
        else
        {
          BeginPaint(this->m_hwnd, &ps);
          EdgeUiHint::OnHintPaint(this, ps.hdc);
          EndPaint(this->m_hwnd, &ps);
        }
        return 1LL;
      }
      SetLayeredWindowAttributes(this->m_hwnd, 0, 0xFFu, 2u);
      GlyphFont = EdgeUiHint::s_LoadGlyphFont(this->m_scaleFactor);
      obj = this->m_font._obj;
      v12 = GlyphFont;
      this->m_font._obj = 0LL;
      if ( obj )
        DeleteObject(obj);
      this->m_font._obj = v12;
      SetPropW(this->m_hwnd, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      m_hwnd = this->m_hwnd;
      wcad.pvData = &edgeInput;
      LODWORD(edgeInput.ptr_) = 1;
      wcad.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
      wcad.cbData = 4;
      SetWindowCompositionAttribute((IPrivilegedPresentationOperations *)m_hwnd, (HWND__ *)&wcad, v14, v15, v17);
      return 1LL;
    }
LABEL_25:
    edgeInput.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                &this->_spunkSite,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IEdgeUiInputHintHost> >)&edgeInput) < 0 )
      goto LABEL_28;
    ptLocation.x = (__int16)lParam;
    ptLocation.y = SWORD1(lParam);
    if ( WindowFromPoint(ptLocation) != this->m_hwnd )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( msg <= 0x24F )
  {
    if ( msg < 0x24C )
    {
      if ( msg < 0x245 )
        return DefWindowProcW(this->m_hwnd, msg, (WPARAM)wParam, lParam);
      if ( msg > 0x247 )
      {
        if ( msg <= 0x248 )
          return DefWindowProcW(this->m_hwnd, msg, (WPARAM)wParam, lParam);
        if ( msg > 0x24A )
          return 3LL;
      }
    }
    goto LABEL_25;
  }
  if ( msg != 716 )
  {
    if ( msg == 792 )
      goto LABEL_37;
    if ( msg != 810
      || wParam != (HDC)5
      || ((lParam - 1) & 0xFFFFFFFFFFFFFFFCuLL) != 0
      || lParam == 3
      || IsWindowVisible(this->m_hwnd) )
    {
      return DefWindowProcW(this->m_hwnd, msg, (WPARAM)wParam, lParam);
    }
    EdgeUiHint::DestroyHint(this, 1);
    return 1LL;
  }
  v4 = 65537LL;
  v5 = 1;
LABEL_41:
  if ( !v5 )
    return DefWindowProcW(this->m_hwnd, msg, (WPARAM)wParam, lParam);
  return v4;
}
