/*
 * XREFs of ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802C14B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180009370 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18005181C (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     SetWindowSubclass @ 0x180078580 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 *     ?_SetText@CHyperlinkPropertyControl@@AEAAXXZ @ 0x1802C0424 (-_SetText@CHyperlinkPropertyControl@@AEAAXXZ.c)
 */

HWND __fastcall CHyperlinkPropertyControl::v_CreateActiveWindow(HWND *this, HWND hWnd, const struct tagRECT *a3)
{
  LONG top; // esi
  LONG left; // ebp
  int v6; // edi
  int v7; // ebx
  __int16 WindowLongW; // ax
  HWND Window; // rax
  HWND *v10; // rbx
  HFONT v11; // rdx
  HFONT Font; // rax

  top = a3->top;
  left = a3->left;
  v6 = a3->bottom - top;
  v7 = a3->right - a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"SysLink",
             0LL,
             0x44000011u,
             left,
             top,
             v7,
             v6,
             this[14],
             (HMENU)0x100,
             g_hinst,
             this);
  v10 = this + 42;
  this[42] = Window;
  if ( Window )
  {
    if ( SetWindowSubclass(Window, (SUBCLASSPROC)CHyperlinkPropertyControl::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
    {
      Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, v11);
      SendMessageW(*v10, 0x30u, (WPARAM)Font, 0LL);
      ShowWindow(*v10, 5);
      CHyperlinkPropertyControl::_SetText((CHyperlinkPropertyControl *)this);
    }
    else
    {
      SafeDestroyWindow(this + 42);
    }
  }
  return *v10;
}
