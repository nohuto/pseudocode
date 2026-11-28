/*
 * XREFs of ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800D1900
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1800D0EF0 (-CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x1800D1020 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x1800D1078 (-SyncBackground@HWNDFloat@@IEAAXXZ.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x1800D11D8 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x1800D1658 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x1800D17CC (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::OnHosted(HWND *this, struct DirectUI::Element *a2)
{
  HWND v4; // rax
  HWND hWndParent; // rbx
  HMODULE ModuleHandleW; // rax
  bool IsRTL; // al
  DWORD v8; // ecx
  HWND Window; // rax
  HWND v10; // rdx
  __int64 (__fastcall *v11)(CAppControlHost *, HWND); // rax
  HWND v12; // rax
  LONG_PTR WindowLongPtrW; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::DeferCycle *DeferObject; // rax
  HCURSOR CursorW; // rax
  HWND v17; // rcx
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-19h] BYREF

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 360LL))(a2);
  hWndParent = v4;
  if ( *((_BYTE *)this + 192) )
  {
    *((_BYTE *)this + 192) = 0;
    wcx.cbSize = 80;
    memset_0(&wcx.style, 0, 0x4CuLL);
    ModuleHandleW = GetModuleHandleW(0LL);
    if ( GetClassInfoExW(ModuleHandleW, L"FloatNotifySink", &wcx) )
      goto LABEL_3;
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"FloatNotifySink";
    if ( RegisterClassExW(&wcx) )
    {
LABEL_3:
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
      v8 = 0;
      if ( IsRTL )
        v8 = 0x400000;
      Window = CreateWindowExW(v8, L"FloatNotifySink", 0LL, 0x46000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, 0LL);
      this[26] = Window;
      if ( Window )
      {
        AttachWndProcW(Window, HWNDFloat::_SinkWndProc, this);
        HWNDFloat::EnsureFont((HWNDFloat *)this);
        v10 = this[26];
        v11 = (__int64 (__fastcall *)(CAppControlHost *, HWND))*((_QWORD *)*this + 49);
        v12 = (HWND)(v11 == CAppControlHost::CreateHWND
                   ? CAppControlHost::CreateHWND((CAppControlHost *)this, v10)
                   : v11((CAppControlHost *)this, v10));
        this[25] = v12;
        if ( v12 )
        {
          WindowLongPtrW = GetWindowLongPtrW(v12, -4);
          this[27] = (HWND)WindowLongPtrW;
          if ( WindowLongPtrW )
          {
            AttachWndProcW(this[25], HWNDFloat::_CtrlWndProc, this);
            DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
            SetGadgetStyle(DisplayNode, 0x4000LL, 0x4000LL);
          }
        }
      }
    }
  }
  else
  {
    v17 = this[26];
    if ( v17 )
      SetParent(v17, v4);
  }
  if ( this[26] && this[25] )
  {
    HWNDFloat::SyncFont(this);
    HWNDFloat::SyncBackground((HWNDFloat *)this);
    HWNDFloat::SyncVisible(this, 0);
    HWNDFloat::SyncText(this);
  }
  DeferObject = DirectUI::Element::GetDeferObject((DirectUI::Element *)this);
  if ( DeferObject )
    DirectUI::Element::_SetGroupChanges((struct DirectUI::Element *)this, 1, DeferObject);
}
