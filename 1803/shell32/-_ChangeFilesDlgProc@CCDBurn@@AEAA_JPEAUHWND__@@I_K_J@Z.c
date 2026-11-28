/*
 * XREFs of ?_ChangeFilesDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180168D0C
 * Callers:
 *     ?s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180173960 (-s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x180171928 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_ChangeFilesDlgProc(IPropertyBag **this, HWND a2, int a3, __int16 a4, __int64 a5)
{
  unsigned int v5; // edi
  int v8; // r8d
  int v9; // r8d
  HWND v10; // rax
  HWND v11; // rax
  int v12; // edx
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND Parent; // rax
  HWND DlgItem; // rax
  WCHAR value[520]; // [rsp+20h] [rbp-438h] BYREF

  v5 = 0;
  v8 = a3 - 78;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a5 + 16) == -207 )
    {
      Parent = GetParent(a2);
      DlgItem = GetDlgItem(Parent, 2);
      EnableWindow(DlgItem, 1);
      CCDBurn::_SetNextPage((CCDBurn *)this, a2, 0);
    }
    else
    {
      if ( *(_DWORD *)(a5 + 16) != -200 )
        return v5;
      v14 = GetParent(a2);
      v15 = GetDlgItem(v14, 2);
      EnableWindow(v15, 0);
      PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
      v16 = GetDlgItem(a2, 14677);
      ShowWindow(v16, 1);
      v17 = GetDlgItem(a2, 14673);
      SendMessageW(v17, 0xF1u, 0LL, 0LL);
      v18 = GetDlgItem(a2, 14682);
      SendMessageW(v18, 0xF1u, 1uLL, 0LL);
      if ( PSPropertyBag_ReadStr(this[86], L"ChangeFilesText", value, 514) >= 0 )
        SetDlgItemTextW(a2, 14680, value);
    }
    return 1;
  }
  v9 = v8 - 194;
  if ( !v9 )
    return 1;
  if ( v9 == 1 && (a4 == 14673 || a4 == 14682) )
  {
    if ( IsDlgButtonChecked(a2, 14673) == 1 )
    {
      v10 = GetParent(a2);
      PostMessageW(v10, 0x470u, 0LL, 2LL);
      v11 = GetDlgItem(a2, 14677);
      v12 = 0;
    }
    else
    {
      v13 = GetParent(a2);
      PostMessageW(v13, 0x470u, 0LL, 4LL);
      v11 = GetDlgItem(a2, 14677);
      v12 = 1;
    }
    ShowWindow(v11, v12);
  }
  return v5;
}
