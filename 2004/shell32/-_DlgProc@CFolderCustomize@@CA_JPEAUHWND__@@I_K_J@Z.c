/*
 * XREFs of ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180276AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801CAD08 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z @ 0x1802764EC (-_ApplyChanges@CFolderCustomize@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180276FD8 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802772A8 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFolderCustomize::_DlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  int v5; // esi
  CFolderCustomize *WindowLongPtrW; // rax
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  CFolderCustomize *v13; // rbx
  HWND v15; // [rsp+20h] [rbp-18h]

  v5 = 0;
  WindowLongPtrW = (CFolderCustomize *)GetWindowLongPtrW(a1, 16);
  v10 = a2 - 2;
  if ( v10 )
  {
    v11 = v10 - 76;
    if ( v11 )
    {
      v12 = v11 - 194;
      if ( v12 )
      {
        if ( v12 == 1 )
          return CFolderCustomize::_HandleWMCommand(WindowLongPtrW, a1, HIWORD(a3), a3, v15);
      }
      else
      {
        v13 = *(CFolderCustomize **)(a4 + 48);
        SetWindowLongPtrW(a1, 16, (LONG_PTR)v13);
        CFolderCustomize::_InitDialog(v13, a1);
      }
    }
    else
    {
      if ( *(_DWORD *)(a4 + 16) == -202 )
        CFolderCustomize::_ApplyChanges(WindowLongPtrW, a1);
      return 1;
    }
  }
  else if ( WindowLongPtrW )
  {
    ReplaceDlgIcon(a1, 14184, 0LL);
  }
  return v5;
}
