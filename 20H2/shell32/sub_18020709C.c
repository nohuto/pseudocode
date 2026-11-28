/*
 * XREFs of sub_18020709C @ 0x18020709C
 * Callers:
 *     sub_180209A70 @ 0x180209A70 (sub_180209A70.c)
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802063DC @ 0x1802063DC (sub_1802063DC.c)
 *     sub_180208828 @ 0x180208828 (sub_180208828.c)
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_180208C60 @ 0x180208C60 (sub_180208C60.c)
 *     sub_1802090DC @ 0x1802090DC (sub_1802090DC.c)
 */

__int64 __fastcall sub_18020709C(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi
  HWND v9; // rax
  int v10; // esi
  HWND v11; // rax
  HWND v12; // rax
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rcx
  HWND DlgItem; // rax
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  WCHAR String[4]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 1;
  switch ( a2 )
  {
    case 2u:
      if ( (*(_BYTE *)(a1 + 88) & 0x20) == 0 )
      {
        DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 260);
        sub_1800A41B8((__int64)DlgItem, (__int64)sub_180209B10, 20LL);
      }
      sub_180208828(a1);
      return v8;
    case 0x15u:
    case 0x1Au:
    case 0x4Eu:
LABEL_27:
      v13 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 64);
      if ( v13 && (**v13)(v13, &unk_1805F78A8, &v16) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, WCHAR *))(*(_QWORD *)v16 + 24LL))(
          v16,
          *(_QWORD *)(a1 + 48),
          a2,
          a3,
          a4,
          String);
        SetWindowLongPtrW(*(HWND *)(a1 + 48), 0, *(LONG_PTR *)String);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v8;
    case 0x110u:
      sub_180208904((IUnknown *)a1);
      return v8;
  }
  if ( a2 != 273 )
  {
    if ( a2 != 785 )
      return 0;
    goto LABEL_27;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
      return EndDialog(*(HWND *)(a1 + 48), 1LL);
    case 2u:
      *(_DWORD *)(a1 + 168) = -2147467260;
      return EndDialog(*(HWND *)(a1 + 48), 1LL);
    case 0x103u:
      sub_1802063DC(a1);
      return v8;
    case 0x104u:
      goto LABEL_16;
    case 0x108u:
      sub_1802090DC(a1);
      return v8;
    case 0x109u:
      sub_180208C60(a1);
LABEL_16:
      if ( (*(_BYTE *)(a1 + 88) & 0x20) == 0 && WORD1(a3) == 768 )
      {
        v9 = GetDlgItem(*(HWND *)(a1 + 48), 260);
        v10 = GetWindowTextW(v9, String, 2) > 0;
        if ( v10 != *(_DWORD *)(a1 + 172) )
        {
          v11 = GetDlgItem(*(HWND *)(a1 + 48), 259);
          EnableWindow(v11, v10);
          if ( v10 )
          {
            SendMessageW(*(HWND *)(a1 + 48), 0x401u, 0x103uLL, 0LL);
            v12 = GetDlgItem(*(HWND *)(a1 + 48), 1);
            SendMessageW(v12, 0xF4u, 0LL, 1LL);
          }
          *(_DWORD *)(a1 + 172) = v10;
        }
      }
      break;
  }
  return v8;
}
