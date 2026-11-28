/*
 * XREFs of ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801AE088
 * Callers:
 *     ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7980 (-s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x1801ACD90 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1801AFC2C (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B5788 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_DoneDlgProc(IPropertyBag **this, HWND a2, int a3, __int16 a4, __int64 a5)
{
  unsigned int v5; // edi
  __int64 v8; // rbx
  int v9; // r8d
  int v10; // r8d
  HWND Parent; // rax
  HWND DlgItem; // rax
  int v13; // edx
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HRESULT v19; // eax
  BOOL v20; // ecx
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  HWND v24; // rax
  HWND v25; // rax
  HWND v26; // rax
  HRESULT v27; // eax
  BOOL v28; // ecx
  BOOL v30; // [rsp+20h] [rbp-478h] BYREF
  struct _CMINVOKECOMMANDINFO v31; // [rsp+28h] [rbp-470h] BYREF
  WCHAR value[520]; // [rsp+60h] [rbp-438h] BYREF

  v5 = 0;
  v8 = 0LL;
  v9 = a3 - 78;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        if ( a4 == 14673 || a4 == 14679 || a4 == 14682 )
        {
          if ( IsDlgButtonChecked(a2, 14673) == 1 )
          {
            Parent = GetParent(a2);
            PostMessageW(Parent, 0x470u, 0LL, 2LL);
            DlgItem = GetDlgItem(a2, 14677);
            v13 = 0;
          }
          else
          {
            v14 = GetParent(a2);
            PostMessageW(v14, 0x470u, 0LL, 4LL);
            DlgItem = GetDlgItem(a2, 14677);
            v13 = 1;
          }
          ShowWindow(DlgItem, v13);
        }
        return 0LL;
      }
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF30:
        v27 = PSPropertyBag_ReadBOOL(this[86], L"Erase", &v30);
        v28 = v30;
        v8 = 1LL;
        if ( v27 < 0 )
          v28 = 0;
        if ( !v28
          && ((int)CCDBurn::_GetBurnHR((CCDBurn *)this) >= 0
           || *(_DWORD *)(a5 + 16) == -208 && IsDlgButtonChecked(a2, 14679) == 1) )
        {
          memset_0(&v31, 0, sizeof(v31));
          v31.fMask = 1024;
          LOBYTE(v5) = (int)CCDBurn::_GetBurnHR((CCDBurn *)this) < 0;
          CCDBurn::_CleanUp((CCDBurn *)this, &v31, v5);
        }
        break;
      case 0xFFFFFF31:
        v25 = GetParent(a2);
        v26 = GetDlgItem(v25, 2);
        v8 = 1LL;
        EnableWindow(v26, 1);
        CCDBurn::_SetNextPage((CCDBurn *)this, a2, 0);
        break;
      case 0xFFFFFF38:
        v15 = GetParent(a2);
        v16 = GetDlgItem(v15, 2);
        EnableWindow(v16, 0);
        v17 = GetDlgItem(a2, 14673);
        SendMessageW(v17, 0xF1u, 0LL, 0LL);
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 4LL);
        v18 = GetDlgItem(a2, 14677);
        v8 = 1LL;
        ShowWindow(v18, 1);
        if ( PSPropertyBag_ReadStr(this[86], L"StatusText", value, 514) >= 0 )
          SetDlgItemTextW(a2, 14680, value);
        if ( (int)CCDBurn::_GetBurnHR((CCDBurn *)this) < 0 )
        {
          v22 = GetDlgItem(a2, 14673);
          SendMessageW(v22, 0xF1u, 0LL, 0LL);
          v23 = GetDlgItem(a2, 14679);
          SendMessageW(v23, 0xF1u, 0LL, 0LL);
          v24 = GetDlgItem(a2, 14682);
          SendMessageW(v24, 0xF1u, 1uLL, 0LL);
        }
        else
        {
          v19 = PSPropertyBag_ReadBOOL(this[86], L"Auto Close Wizard", &v30);
          v20 = v30;
          if ( v19 < 0 )
            v20 = 0;
          if ( v20 )
          {
            v21 = GetParent(a2);
            PostMessageW(v21, 0x471u, 2uLL, 0LL);
          }
        }
        break;
    }
  }
  return v8;
}
