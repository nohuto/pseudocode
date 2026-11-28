/*
 * XREFs of ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F1850
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180018DB4 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     SetWindowSubclass @ 0x1800C9E54 (SetWindowSubclass.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     ?_PopulateComboBox@CDropListControlBase@@AEAAJXZ @ 0x1802F04FC (-_PopulateComboBox@CDropListControlBase@@AEAAJXZ.c)
 *     ?_UpdateSelection@CDropListControlBase@@AEAAJXZ @ 0x1802F0D20 (-_UpdateSelection@CDropListControlBase@@AEAAJXZ.c)
 */

HWND __fastcall CDropListControlBase::v_CreateActiveWindow(
        CDropListControlBase *this,
        HWND hWnd,
        const struct tagRECT *a3)
{
  HWND v3; // r14
  LONG top; // r15d
  LONG left; // ebp
  int v7; // esi
  HINSTANCE v8; // rdi
  int v9; // ebx
  __int16 WindowLongW; // ax
  HWND Window; // rax
  HFONT v12; // rdx
  HWND *v13; // rdi
  HFONT Font; // rax
  int updated; // ebx

  v3 = (HWND)*((_QWORD *)this + 14);
  top = a3->top;
  left = a3->left;
  v7 = a3->bottom - top;
  v8 = g_hinst;
  v9 = a3->right - a3->left;
  WindowLongW = GetWindowLongW(hWnd, -20);
  Window = SHFusionCreateWindowEx(
             WindowLongW & 0x2000,
             L"ComboBox",
             0LL,
             0x44200003u,
             left,
             top,
             v9,
             v7,
             v3,
             (HMENU)0x100,
             v8,
             this);
  v13 = (HWND *)((char *)this + 328);
  *((_QWORD *)this + 41) = Window;
  if ( Window )
  {
    Font = CPropertyControlBase::GetFont(this, v12);
    SendMessageW(*v13, 0x30u, (WPARAM)Font, 0LL);
    if ( (int)CDropListControlBase::_PopulateComboBox((HWND *)this) < 0 )
      goto LABEL_10;
    updated = CDropListControlBase::_UpdateSelection(this);
    if ( updated < 0 )
      goto LABEL_10;
    ShowWindow(*v13, 5);
    if ( !SetWindowSubclass(*v13, (SUBCLASSPROC)CDropListControlBase::s_subclassProc, 0x100uLL, (DWORD_PTR)this) )
      updated = -2147467259;
    if ( updated < 0 )
      goto LABEL_10;
    if ( !SetWindowSubclass(
            *((HWND *)this + 14),
            (SUBCLASSPROC)CDropListControlBase::s_subclassBaseProc,
            0x100uLL,
            (DWORD_PTR)this) )
      updated = -2147467259;
    if ( updated < 0 )
LABEL_10:
      SafeDestroyWindow((HWND *)this + 41);
  }
  return *v13;
}
