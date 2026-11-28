/*
 * XREFs of ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802FFC68
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802FEA70 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     SetWindowSubclass @ 0x18009BD08 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x1802FF7C0 (-_EnableControls@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x1802FF860 (-_EnableCreateCopy@CSummaryPage@@AEAAHXZ.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1803003CC (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 */

void __fastcall CSummaryPage::_OnInitDialog(CSummaryPage *this, HWND a2, __int64 a3)
{
  HWND Parent; // rax
  HWND v6; // rcx
  HWND DlgItem; // rax
  LONG_PTR WindowLongPtrW; // rax
  LPARAM v9; // r9
  HWND v10; // rax
  CSummaryPage *v11; // rcx
  HWND v12; // rax
  HWND v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  LPARAM lParam; // [rsp+20h] [rbp-89h] BYREF
  LPARAM v17[3]; // [rsp+28h] [rbp-81h] BYREF
  int v18; // [rsp+44h] [rbp-65h]
  WCHAR Buffer[64]; // [rsp+60h] [rbp-49h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&DetailsPropertyPage_Open_Start, a3);
  *((_QWORD *)this + 10) = a2;
  Parent = GetParent(a2);
  v6 = (HWND)*((_QWORD *)this + 10);
  *((_QWORD *)this + 4) = Parent;
  DlgItem = GetDlgItem(v6, 271);
  *((_QWORD *)this + 11) = DlgItem;
  SetWindowSubclass(DlgItem, CSummaryPage::s_ListViewSubclassProc, 0LL, (DWORD_PTR)this);
  EnableThemeDialogTexture(*((HWND *)this + 10), 2u);
  WindowLongPtrW = GetWindowLongPtrW(*((HWND *)this + 11), -16);
  SetWindowLongPtrW(*((HWND *)this + 11), -16, WindowLongPtrW | 0x108);
  v9 = 65572LL;
  if ( *((_DWORD *)this + 11) != 2 )
    v9 = 65568LL;
  SendMessageW(*((HWND *)this + 11), 0x1036u, 0LL, v9);
  SendMessageW(*((HWND *)this + 11), 0x109Du, 1uLL, 0LL);
  if ( (unsigned int)SendMessageW(*((HWND *)this + 11), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM, _QWORD))(*(_QWORD *)lParam + 1128LL))(
      lParam,
      ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  memset_0(v17, 0, 0x38uLL);
  v18 = 0;
  v17[2] = (LPARAM)Buffer;
  v17[0] = 13LL;
  LoadStringW(g_hinst, 0x4081u, Buffer, 64);
  SendMessageW(*((HWND *)this + 11), 0x1061u, 0LL, (LPARAM)v17);
  v18 = 1;
  LoadStringW(g_hinst, 0x4082u, Buffer, 64);
  SendMessageW(*((HWND *)this + 11), 0x1061u, 1uLL, (LPARAM)v17);
  if ( *((_DWORD *)this + 11) == 2 )
  {
    if ( (unsigned int)CSummaryPage::_EnableCreateCopy((struct IShellItemArray **)this) )
    {
      v10 = GetDlgItem(a2, 274);
      SendMessageW(v10, 0xF1u, 1uLL, 0LL);
    }
    else
    {
      v12 = GetDlgItem(a2, 276);
      SendMessageW(v12, 0xF1u, 1uLL, 0LL);
      v13 = GetDlgItem(a2, 274);
      EnableWindow(v13, 0);
    }
    CSummaryPage::_EnableControls(v11, a2);
  }
  CSummaryPage::_PropertiesToUI(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v14, (__int64)&DetailsPropertyPage_Open_Stop, v15);
}
