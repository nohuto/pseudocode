/*
 * XREFs of ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801E2104
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x1801E08E0 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018098 (ImageList_Destroy.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180062938 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     SetWindowSubclass @ 0x18009BD08 (SetWindowSubclass.c)
 *     ImageList_Create @ 0x1800A3EBC (ImageList_Create.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1801DFF0C (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ @ 0x1801E0038 (-_ApplyUIInfo@CScopeDialog@@AEAAXXZ.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x1801E1354 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E16A4 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ?_LoadActionStrings@CScopeDialog@@AEAAJXZ @ 0x1801E1BF4 (-_LoadActionStrings@CScopeDialog@@AEAAJXZ.c)
 *     Mirror_IsProcessRTL @ 0x18023A84C (Mirror_IsProcessRTL.c)
 *     CreateMappedBitmap @ 0x18052DFA8 (CreateMappedBitmap.c)
 *     ImageList_AddMasked @ 0x18052E384 (ImageList_AddMasked.c)
 *     ImageList_SetBkColor @ 0x18052E55C (ImageList_SetBkColor.c)
 */

void __fastcall CScopeDialog::_OnInitDlg(CScopeDialog *this)
{
  HDPA *v2; // rcx
  int ActionStrings; // eax
  HWND v4; // rcx
  const WCHAR *v5; // rdx
  WPARAM v6; // rdi
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rbp
  HWND v11; // rax
  COLORREF SysColor; // r15d
  struct _IMAGELIST *v13; // rax
  int v14; // r14d
  HBITMAP MappedBitmap; // rax
  HBITMAP v16; // rsi
  WCHAR Buffer[56]; // [rsp+30h] [rbp-98h] BYREF

  v2 = (HDPA *)((char *)this + 160);
  if ( !*v2 && !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 5) )
  {
    ActionStrings = -2147024882;
LABEL_4:
    v4 = (HWND)*((_QWORD *)this + 6);
    *((_DWORD *)this + 42) = ActionStrings;
    DestroyWindow(v4);
    return;
  }
  ActionStrings = CScopeDialog::_LoadActionStrings(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  v5 = (const WCHAR *)*((_QWORD *)this + 12);
  if ( v5 )
    SetWindowTextW(*((HWND *)this + 6), v5);
  v6 = 1LL;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
  EnableWindow(DlgItem, 0);
  v8 = GetDlgItem(*((HWND *)this + 6), 265);
  EnableWindow(v8, 0);
  v9 = GetDlgItem(*((HWND *)this + 6), 264);
  EnableWindow(v9, 0);
  ActionStrings = CScopeDialog::_InitExplorerBrowser(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  ActionStrings = CScopeDialog::_InitTree(this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  ActionStrings = CScopeDialog::_ApplyCurrentScope((HWND *)this);
  if ( ActionStrings < 0 )
    goto LABEL_4;
  *((_DWORD *)this + 28) = 0;
  if ( (*((_BYTE *)this + 88) & 0x20) == 0 )
  {
    v10 = GetDlgItem(*((HWND *)this + 6), 260);
    ActionStrings = SHAutoComplete(v10, 0x28u);
    if ( ActionStrings < 0 )
      goto LABEL_4;
    SetWindowSubclass(v10, CScopeDialog::s_EditWndProc, 0x14uLL, *((_QWORD *)this + 6));
    SendMessageW(v10, 0xC5u, 0LL, 260LL);
    v11 = GetDlgItem(*((HWND *)this + 6), 259);
    EnableWindow(v11, 0);
    LoadStringW(g_hinst, 0x8053u, Buffer, 50);
    SendMessageW(v10, 0x1501u, 0LL, (LPARAM)Buffer);
    SendMessageW(v10, 0xC5u, 0x104uLL, 0LL);
    SysColor = GetSysColor(1);
    v13 = ImageList_Create(13, 13, 0x21u, 1, 0);
    *((_QWORD *)this + 22) = v13;
    if ( v13 )
    {
      v14 = 0;
      ImageList_SetBkColor(v13, 0xFFFFFFFF);
      MappedBitmap = CreateMappedBitmap(g_hinst, 650LL, 4u, 0LL, 0);
      v16 = MappedBitmap;
      if ( !MappedBitmap )
        goto LABEL_22;
      if ( ImageList_AddMasked(*((HIMAGELIST *)this + 22), MappedBitmap, SysColor) != -1 )
      {
        v14 = 1;
        if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
          v6 = 2LL;
        SendMessageW(v10, 0xD3u, v6, 1245203LL);
      }
      DeleteObject(v16);
      if ( !v14 )
      {
LABEL_22:
        ImageList_Destroy(*((HIMAGELIST *)this + 22));
        *((_QWORD *)this + 22) = 0LL;
      }
    }
  }
  if ( *((_QWORD *)this + 27) )
    CScopeDialog::_ApplyUIInfo((HWND *)this);
}
