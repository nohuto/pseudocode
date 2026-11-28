/*
 * XREFs of ?_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801ACAC8
 * Callers:
 *     ?s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7690 (-s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B5788 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_ChangeFilesDlgProc(IPropertyBag **this, HWND a2, int a3, __int16 a4, __int64 a5)
{
  __int64 v5; // rbx
  int v8; // r8d
  int v9; // r8d
  HWND Parent; // rax
  HWND DlgItem; // rax
  int v12; // edx
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  WCHAR value[520]; // [rsp+20h] [rbp-438h] BYREF

  v5 = 0LL;
  v8 = a3 - 78;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        if ( a4 == 14673 || a4 == 14682 )
        {
          if ( IsDlgButtonChecked(a2, 14673) == 1 )
          {
            Parent = GetParent(a2);
            PostMessageW(Parent, 0x470u, 0LL, 2LL);
            DlgItem = GetDlgItem(a2, 14677);
            v12 = 0;
          }
          else
          {
            v13 = GetParent(a2);
            PostMessageW(v13, 0x470u, 0LL, 4LL);
            DlgItem = GetDlgItem(a2, 14677);
            v12 = 1;
          }
          ShowWindow(DlgItem, v12);
        }
        return 0LL;
      }
    }
    else
    {
      return 1LL;
    }
  }
  else if ( *(_DWORD *)(a5 + 16) == -207 )
  {
    v19 = GetParent(a2);
    v20 = GetDlgItem(v19, 2);
    v5 = 1LL;
    EnableWindow(v20, 1);
    CCDBurn::_SetNextPage((CCDBurn *)this, a2, 0);
  }
  else if ( *(_DWORD *)(a5 + 16) == -200 )
  {
    v14 = GetParent(a2);
    v15 = GetDlgItem(v14, 2);
    EnableWindow(v15, 0);
    PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
    v16 = GetDlgItem(a2, 14677);
    v5 = 1LL;
    ShowWindow(v16, 1);
    v17 = GetDlgItem(a2, 14673);
    SendMessageW(v17, 0xF1u, 0LL, 0LL);
    v18 = GetDlgItem(a2, 14682);
    SendMessageW(v18, 0xF1u, 1uLL, 0LL);
    if ( PSPropertyBag_ReadStr(this[86], L"ChangeFilesText", value, 514) >= 0 )
      SetDlgItemTextW(a2, 14680, value);
  }
  return v5;
}
