/*
 * XREFs of ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18044F2C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18044EF1C (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18044F1C4 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 */

_BOOL8 __fastcall AdvancedOptionsDlgProc(HWND hDlg, int a2, __int16 a3, struct tagNMHDR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  HWND Parent; // rax
  HWND v15; // rcx
  LRESULT v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = WindowLongPtrW;
  if ( a2 == 272 )
    return AdvancedDlgInit(hDlg, (__int64)a4);
  if ( !WindowLongPtrW )
    return 0LL;
  switch ( a2 )
  {
    case 2:
      v17 = *(_QWORD *)(WindowLongPtrW + 16);
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, 1LL);
        v18 = *(_QWORD *)(v9 + 16);
        *(_QWORD *)(v9 + 16) = 0LL;
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      LocalFree((HLOCAL)v9);
      SetWindowLongPtrW(hDlg, 16, 0LL);
      return 0LL;
    case 78:
      AdvancedDlgOnNotify((HWND *)WindowLongPtrW, a4);
      return 1LL;
    case 123:
      if ( a4 != (struct tagNMHDR *)-1LL )
      {
        v15 = *(HWND *)(WindowLongPtrW + 8);
        Point.x = (__int16)a4;
        Point.y = SWORD1(a4);
        ScreenToClient(v15, &Point);
        v16 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
        if ( v16 )
          SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v16);
      }
      return 0LL;
    case 273:
      if ( a3 == 30121 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 16) + 32LL))(*(_QWORD *)(WindowLongPtrW + 16));
        Parent = GetParent(hDlg);
        SendMessageW(Parent, 0x468u, (WPARAM)hDlg, 0LL);
        goto LABEL_21;
      }
      if ( a3 != 30122 )
      {
        if ( a3 != 30123 || ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7644, (LPCWSTR)0x7643, 0x44u) != 6 )
          return 0LL;
        v11 = *(_QWORD *)(v9 + 24);
        v12 = *(_QWORD *)(v11 + 40);
        if ( !v12 )
          goto LABEL_15;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 160LL))(v12);
LABEL_14:
        v11 = *(_QWORD *)(v9 + 24);
LABEL_15:
        *(_DWORD *)(v11 + 36) = 1;
LABEL_21:
        *(_DWORD *)(v9 + 32) = 1;
        return 0LL;
      }
      if ( ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7645, (LPCWSTR)0x7643, 0x44u) == 6 )
      {
        if ( CoCreateInstance(&CLSID_InfoBarManager, 0LL, 1u, &GUID_9040e4e1_1ef9_4949_a379_36bc095d1ce4, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v13 = *(_QWORD *)(v9 + 24);
        IUnknown_Exec(*(_QWORD *)(v13 + 40), &CGID_DefView, 1LL);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(v13 + 48) + 32LL))(
          *(_QWORD *)(v13 + 48),
          0LL,
          0LL,
          1LL,
          0LL,
          0LL);
        goto LABEL_14;
      }
      break;
  }
  return 0LL;
}
