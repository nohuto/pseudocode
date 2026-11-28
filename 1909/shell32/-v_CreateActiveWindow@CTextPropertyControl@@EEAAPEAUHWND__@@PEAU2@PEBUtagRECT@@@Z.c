/*
 * XREFs of ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802C15E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180009370 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18005181C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     SetWindowSubclass @ 0x180078580 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsVarTypeInteger@@YAHG@Z @ 0x1802BE864 (-IsVarTypeInteger@@YAHG@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1802C0100 (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 */

HWND __fastcall CTextPropertyControl::v_CreateActiveWindow(
        CTextPropertyControl *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  int v3; // ebx
  __int16 WindowLongW; // ax
  DWORD v7; // ecx
  HFONT v8; // rdx
  HWND v9; // rbx
  HFONT Font; // rax
  LONG v11; // eax
  HWND Window; // [rsp+60h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int16 v15; // [rsp+70h] [rbp-28h] BYREF

  v3 = *((_DWORD *)this + 90);
  WindowLongW = GetWindowLongW(hWnd, -20);
  v7 = WindowLongW & 0x2000 | 0x200;
  if ( (*((_DWORD *)this + 36) & 4) == 0 )
    v7 = WindowLongW & 0x2000;
  Window = SHFusionCreateWindowEx(
             v7,
             L"EDIT",
             0LL,
             v3 != 0 ? 1142952004 : 1140850880,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             *((HWND *)this + 14),
             (HMENU)0x100,
             g_hinst,
             this);
  v9 = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v8);
    SendMessageW(Window, 0x30u, (WPARAM)Font, 0LL);
    SendMessageW(Window, 0xD3u, 3uLL, 0LL);
    CTextPropertyControl::_SetEditText(this, Window);
    if ( (*((_BYTE *)this + 144) & 8) != 0
      && (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + 11) + 56LL))(*((_QWORD *)this + 11), &lParam) >= 0 )
    {
      SendMessageW(Window, 0x1501u, 0LL, lParam);
      CoTaskMemFree((LPVOID)lParam);
    }
    ShowWindow(Window, 5);
    if ( !SetWindowSubclass(Window, (SUBCLASSPROC)CTextPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      SafeDestroyWindow(&Window);
      v9 = Window;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 11) + 40LL))(
           *((_QWORD *)this + 11),
           &v15) >= 0
      && IsVarTypeInteger(v15) )
    {
      v11 = GetWindowLongW(v9, -16);
      SetWindowLongW(v9, -16, v11 | 0x2000);
    }
  }
  return v9;
}
