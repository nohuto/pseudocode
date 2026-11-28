/*
 * XREFs of ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1801DE1B0
 * Callers:
 *     ?s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801DE5B0 (-s_WndProc@EdgeUiHint@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DD570 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x1801DD6E0 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x1801DDA30 (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801DDB74 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DE4B8 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

LRESULT __fastcall EdgeUiHint::WndProc(EdgeUiHint *this, UINT Msg, HDC a3, LPARAM lParam)
{
  __int64 v4; // rdi
  char v5; // bl
  HFONT GlyphFont; // rax
  void *v11; // rcx
  HFONT v12; // rbx
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-69h] BYREF
  POINT Point; // [rsp+38h] [rbp-61h]
  int v17; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v18; // [rsp+48h] [rbp-51h]
  int v19; // [rsp+50h] [rbp-49h]
  tagPAINTSTRUCT Paint; // [rsp+60h] [rbp-39h] BYREF

  v4 = 0LL;
  v5 = 0;
  if ( Msg <= 0x243 )
  {
    if ( Msg < 0x241 )
    {
      if ( Msg != 1 )
      {
        if ( Msg != 15 )
        {
          if ( Msg == 20 )
            return 1LL;
          if ( Msg != 33 )
          {
            if ( Msg == 161 )
              goto LABEL_10;
            if ( Msg != 275 )
            {
              if ( Msg == 513 )
              {
LABEL_10:
                v15 = 0LL;
                if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((_QWORD *)this + 2, &v15) < 0 )
                {
LABEL_28:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
                  goto LABEL_41;
                }
LABEL_27:
                v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC, LPARAM))(*(_QWORD *)v15 + 24LL))(
                       v15,
                       Msg,
                       a3,
                       lParam);
                v5 = 1;
                goto LABEL_28;
              }
              return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
            }
            EdgeUiHint::OnHintTimer(this, (__int64)a3);
            return 1LL;
          }
          return 3LL;
        }
LABEL_37:
        if ( a3 )
        {
          EdgeUiHint::OnHintPaint(this, a3);
        }
        else
        {
          BeginPaint(*((HWND *)this + 6), &Paint);
          EdgeUiHint::OnHintPaint(this, Paint.hdc);
          EndPaint(*((HWND *)this + 6), &Paint);
        }
        return 1LL;
      }
      SetLayeredWindowAttributes(*((HWND *)this + 6), 0, 0xFFu, 2u);
      GlyphFont = EdgeUiHint::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 18));
      v11 = (void *)*((_QWORD *)this + 8);
      v12 = GlyphFont;
      *((_QWORD *)this + 8) = 0LL;
      if ( v11 )
        DeleteObject(v11);
      *((_QWORD *)this + 8) = v12;
      SetPropW(*((HWND *)this + 6), L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      v13 = *((_QWORD *)this + 6);
      v18 = &v15;
      LODWORD(v15) = 1;
      v17 = 13;
      v19 = 4;
      SetWindowCompositionAttribute(v13, &v17);
      return 1LL;
    }
LABEL_25:
    v15 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((_QWORD *)this + 2, &v15) < 0 )
      goto LABEL_28;
    Point.x = (__int16)lParam;
    Point.y = SWORD1(lParam);
    if ( WindowFromPoint(Point) != *((HWND *)this + 6) )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( Msg <= 0x24F )
  {
    if ( Msg < 0x24C )
    {
      if ( Msg < 0x245 )
        return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
      if ( Msg > 0x247 )
      {
        if ( Msg <= 0x248 )
          return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
        if ( Msg > 0x24A )
          return 3LL;
      }
    }
    goto LABEL_25;
  }
  if ( Msg != 716 )
  {
    if ( Msg == 792 )
      goto LABEL_37;
    if ( Msg != 810
      || a3 != (HDC)5
      || ((lParam - 1) & 0xFFFFFFFFFFFFFFFCuLL) != 0
      || lParam == 3
      || IsWindowVisible(*((HWND *)this + 6)) )
    {
      return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
    }
    EdgeUiHint::DestroyHint(this, 1);
    return 1LL;
  }
  v4 = 65537LL;
  v5 = 1;
LABEL_41:
  if ( !v5 )
    return DefWindowProcW(*((HWND *)this + 6), Msg, (WPARAM)a3, lParam);
  return v4;
}
