/*
 * XREFs of sub_18048D270 @ 0x18048D270
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_18048C810 @ 0x18048C810 (sub_18048C810.c)
 *     sub_18048CA4C @ 0x18048CA4C (sub_18048CA4C.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_18048E27C @ 0x18048E27C (sub_18048E27C.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 *     sub_18055B358 @ 0x18055B358 (sub_18055B358.c)
 */

__int64 __fastcall sub_18048D270(HWND hWndParent, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  UINT v9; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v13; // rax
  HWND Parent; // rax
  HWND v15; // rax
  LONG_PTR v16; // rdi
  HWND DlgItem; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  LONG_PTR v21; // r8
  void *v22; // rcx

  WindowLongPtrW = GetWindowLongPtrW(hWndParent, 16);
  switch ( a2 )
  {
    case 2:
      if ( !WindowLongPtrW )
        return 1LL;
      sub_1801CBCA8(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
LABEL_49:
      if ( !*(_DWORD *)(WindowLongPtrW + 44) )
        return 1LL;
      *(_DWORD *)(WindowLongPtrW + 48) = 0;
LABEL_51:
      SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
      return 1LL;
    case 78:
      if ( *(_DWORD *)(a4 + 16) != -203 )
      {
        if ( *(_DWORD *)(a4 + 16) == -202 )
        {
          if ( *(_QWORD *)(a4 + 24) && *(_DWORD *)(WindowLongPtrW + 44) )
          {
            v22 = *(void **)(WindowLongPtrW + 56);
            *(_DWORD *)(WindowLongPtrW + 48) = 0;
            SetEvent(v22);
          }
          if ( (int)sub_18048E964(WindowLongPtrW, 0LL) >= 0 )
            return 1LL;
          v21 = 2LL;
        }
        else
        {
          if ( *(_DWORD *)(a4 + 16) != -201 )
            return 1LL;
          v21 = (unsigned int)sub_18048E27C(WindowLongPtrW) == 0;
        }
        SetWindowLongPtrW(hWndParent, 0, v21);
        return 1LL;
      }
      goto LABEL_49;
    case 272:
      v16 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWndParent, 16, v16);
      *(_QWORD *)(v16 + 16) = hWndParent;
      SendDlgItemMessageW(hWndParent, 13058, 0xC5u, 0x103uLL, 0LL);
      DlgItem = GetDlgItem(hWndParent, 13058);
      sub_18055B358(DlgItem);
      SendDlgItemMessageW(hWndParent, 12290, 0xC5u, 0x103uLL, 0LL);
      v18 = GetDlgItem(hWndParent, 12290);
      sub_18055B358(v18);
      SendDlgItemMessageW(hWndParent, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWndParent, 13316, 0x403u, 0xFuLL, 6LL);
      v19 = GetDlgItem(hWndParent, 13058);
      SHAutoComplete(v19, 0);
      v20 = GetDlgItem(hWndParent, 12290);
      SHAutoComplete(v20, 0);
      sub_18048D824(v16);
      *(_DWORD *)(v16 + 48) = 1;
      if ( *(_QWORD *)(v16 + 56) )
        SHCreateThread(sub_18048E7A0, (void *)v16, 0, (LPTHREAD_START_ROUTINE)sub_18048CE90);
      *(_DWORD *)(v16 + 36) = 0;
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v9 = dword_1806DBCE4;
    if ( !dword_1806DBCE4 )
    {
      v9 = RegisterWindowMessageW(L"ActivateDesktop");
      dword_1806DBCE4 = v9;
    }
    if ( a2 == v9 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
        SwitchToThisWindow(LastActivePopup, 1);
      SetForegroundWindow(WindowW);
    }
    return 0LL;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 0x3002u:
    case 0x3302u:
      goto LABEL_55;
    case 0x3362u:
      if ( sub_1800F5B38(hInstance, (LPCWSTR)0x419, hWndParent, (DLGPROC)sub_18048CEB0, WindowLongPtrW) == 1
        && *(_DWORD *)(WindowLongPtrW + 36) == 1 )
      {
        Parent = GetParent(hWndParent);
        SendMessageW(Parent, 0x468u, (WPARAM)hWndParent, 0LL);
      }
      return 1LL;
    case 0x3401u:
    case 0x3404u:
LABEL_55:
      if ( HIWORD(a3) != 768 )
        return 1LL;
      v15 = GetParent(hWndParent);
      SendMessageW(v15, 0x468u, (WPARAM)hWndParent, 0LL);
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
      if ( !*(_DWORD *)(WindowLongPtrW + 44) || !*(_DWORD *)(WindowLongPtrW + 48) )
        return 1LL;
      goto LABEL_51;
    case 0x3406u:
      if ( !(unsigned int)sub_18048C810(*(_QWORD *)(WindowLongPtrW + 16), *(_QWORD *)(WindowLongPtrW + 8)) )
        sub_18048D824(WindowLongPtrW);
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)sub_18048CA4C(WindowLongPtrW) )
        goto LABEL_23;
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        v13 = GetParent(hWndParent);
        SendMessageW(v13, 0x468u, (WPARAM)hWndParent, 0LL);
LABEL_23:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
