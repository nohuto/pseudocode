/*
 * XREFs of sub_1800CCE24 @ 0x1800CCE24
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     sub_180063514 @ 0x180063514 (sub_180063514.c)
 *     sub_1800CD0DC @ 0x1800CD0DC (sub_1800CD0DC.c)
 *     SHELL32_244 @ 0x1800CD140 (SHELL32_244.c)
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800CD6D0 @ 0x1800CD6D0 (sub_1800CD6D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     RegenerateUserEnvironment @ 0x1801B7FB0 (RegenerateUserEnvironment.c)
 *     sub_1804AF970 @ 0x1804AF970 (sub_1804AF970.c)
 */

__int64 __fastcall sub_1800CCE24(__int64 a1, unsigned int a2, LPARAM a3, const WCHAR *a4)
{
  HWND v8; // rcx
  HWND v9; // rcx
  int cy; // esi
  int SystemMetrics; // edi
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rcx
  HWND v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  HWND v18; // rax
  __int64 v20; // rcx
  HWND v21; // rax
  _BYTE v22[8]; // [rsp+40h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+48h] [rbp-70h] BYREF
  int v24; // [rsp+60h] [rbp-58h]

  if ( !a3 && (!a4 || !*a4) || a3 == 42 )
    goto LABEL_3;
  if ( !a4 )
    goto LABEL_5;
  if ( !StrCmpICW(a4, L"WindowMetrics") )
LABEL_3:
    sub_1800CD1AC(1LL);
  if ( a4 )
  {
    if ( StrCmpICW(a4, L"Extensions") )
    {
      if ( !StrCmpICW(a4, L"ShellState") )
        SHCORE_131(6LL);
    }
    else
    {
      PostMessageW(*(HWND *)(a1 + 136), 0x45Au, 0LL, 0LL);
    }
    if ( !StrCmpICW(a4, L"Environment") )
      RegenerateUserEnvironment(v22, 1LL);
  }
LABEL_5:
  v8 = *(HWND *)(a1 + 136);
  LODWORD(lParam[0]) = a2;
  lParam[1] = a3;
  lParam[2] = (LPARAM)a4;
  v24 = 1;
  if ( v8 )
    EnumChildWindows(v8, (WNDENUMPROC)sub_1800BD300, (LPARAM)lParam);
  v9 = *(HWND *)(a1 + 240);
  if ( v9 )
    EnumChildWindows(v9, (WNDENUMPROC)sub_1800BD300, (LPARAM)lParam);
  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v12 = GetSystemMetrics(77);
  v13 = GetSystemMetrics(76);
  SetWindowPos(*(HWND *)(a1 + 136), 0LL, v13, v12, SystemMetrics, cy, 0x214u);
  if ( a2 == 1099 || a2 == 26 )
  {
    v15 = (HWND)sub_1800CD0DC(v14, *(_QWORD *)(a1 + 144));
    sub_180063514(a1, v16, v15);
  }
  if ( a2 == 1099 || a4 && !StrCmpICW(a4, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer") )
    sub_1800CD6D0(a1);
  SHELL32_244(a3, a4);
  if ( a2 == 26 )
  {
    if ( a3 == 20 )
    {
      InvalidateRect(*(HWND *)(a1 + 136), 0LL, 1);
      InvalidateRect(*(HWND *)(a1 + 144), 0LL, 1);
      v21 = (HWND)sub_1800CD0DC(v20, *(_QWORD *)(a1 + 144));
      InvalidateRect(v21, 0LL, 1);
      *(_BYTE *)(a1 + 286) = 1;
    }
    else if ( a3 == 4163 || a3 == 4161 || a3 == 67 )
    {
      sub_1804AF970(a1);
    }
  }
  else if ( a2 == 1099 )
  {
    InvalidateRect(*(HWND *)(a1 + 136), 0LL, 1);
    InvalidateRect(*(HWND *)(a1 + 144), 0LL, 1);
    v18 = (HWND)sub_1800CD0DC(v17, *(_QWORD *)(a1 + 144));
    InvalidateRect(v18, 0LL, 1);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, LPARAM, const WCHAR *))(**(_QWORD **)(a1 + 672) + 64LL))(
    *(_QWORD *)(a1 + 672),
    *(_QWORD *)(a1 + 136),
    a2,
    a3,
    a4);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 672) + 24LL))(*(_QWORD *)(a1 + 672));
}
