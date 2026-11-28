/*
 * XREFs of ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802F14C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180018DB4 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z @ 0x1802F0484 (-_OnNotify@CHyperlinkPropertyControl@@AEAAHPEAUtagNMHDR@@@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180407690 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_BaseWindowProc(
        HWND *this,
        HWND a2,
        UINT a3,
        unsigned int a4,
        struct tagNMHDR *lParam)
{
  int v5; // r14d
  __int64 v10; // rbp
  HFONT Font; // rax
  HWND v12; // rcx

  v5 = 0;
  v10 = 1LL;
  if ( a3 == 48 )
  {
LABEL_4:
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, (HFONT)a2);
    SendMessageW(this[42], 0x30u, (WPARAM)Font, 0LL);
    v12 = this[46];
    this[46] = 0LL;
    if ( v12 )
    {
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v12 + 16LL))(v12);
      goto LABEL_6;
    }
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (LPARAM)lParam);
  }
  if ( a3 != 78 )
  {
    if ( a3 != 794 )
      return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (LPARAM)lParam);
    goto LABEL_4;
  }
  if ( !lParam || lParam->hwndFrom != this[42] )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (LPARAM)lParam);
  v5 = CHyperlinkPropertyControl::_OnNotify((CHyperlinkPropertyControl *)this, lParam);
LABEL_6:
  if ( !v5 )
    return CPropertyControlBase::v_BaseWindowProc((CPropertyControlBase *)this, a2, a3, a4, (LPARAM)lParam);
  return v10;
}
