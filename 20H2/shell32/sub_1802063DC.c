/*
 * XREFs of sub_1802063DC @ 0x1802063DC
 * Callers:
 *     sub_18020709C @ 0x18020709C (sub_18020709C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180205A10 @ 0x180205A10 (sub_180205A10.c)
 *     sub_180209934 @ 0x180209934 (sub_180209934.c)
 */

__int64 __fastcall sub_1802063DC(__int64 a1)
{
  int v2; // ebx
  HWND DlgItem; // rsi
  HCURSOR CursorW; // rax
  HCURSOR v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  HWND v8; // rax
  IUnknown *v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v12[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = -2147467259;
  DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 260);
  if ( GetWindowTextW(DlgItem, String, 260) )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v5 = SetCursor(CursorW);
    v2 = sub_180209934(v6, String, v7, &v10);
    if ( v2 < 0 )
    {
      ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 48), 32860LL, *(_QWORD *)(a1 + 96), 48);
      SetFocus(DlgItem);
      SendMessageW(DlgItem, 0xB1u, 0LL, -1LL);
    }
    else
    {
      SetWindowTextW(DlgItem, &pszStart);
      v8 = GetDlgItem(*(HWND *)(a1 + 48), 259);
      EnableWindow(v8, 0);
      SetFocus(*(HWND *)(a1 + 80));
      (*(void (__fastcall **)(_QWORD, IUnknown *, __int64, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(
        *(_QWORD *)(a1 + 64),
        v10,
        2LL,
        2LL);
      v2 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64, __int64 *))(**(_QWORD **)(a1 + 64) + 144LL))(
             *(_QWORD *)(a1 + 64),
             v10,
             4LL,
             &v11);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 64) + 112LL))(
               *(_QWORD *)(a1 + 64),
               v11,
               v12);
        if ( v2 >= 0 && v12[0] <= 1u )
        {
          v2 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _DWORD *))(**(_QWORD **)(a1 + 64) + 112LL))(
                 *(_QWORD *)(a1 + 64),
                 v10,
                 v12);
          if ( v2 >= 0 && (v12[0] == 1 || v12[0] == 4) )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
                   *(_QWORD *)(a1 + 64),
                   v10,
                   1LL);
            if ( v2 >= 0 )
              v2 = sub_180205A10(a1 + 8, v10, 64, 1);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 64) + 128LL))(
                 *(_QWORD *)(a1 + 64),
                 v10);
      }
      ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
    }
    SetCursor(v5);
  }
  return (unsigned int)v2;
}
