/*
 * XREFs of sub_180338E8C @ 0x180338E8C
 * Callers:
 *     sub_180337C78 @ 0x180337C78 (sub_180337C78.c)
 * Callees:
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803389D0 @ 0x1803389D0 (sub_1803389D0.c)
 *     sub_180338A70 @ 0x180338A70 (sub_180338A70.c)
 *     sub_180339620 @ 0x180339620 (sub_180339620.c)
 */

ULONG __fastcall sub_180338E8C(__int64 a1, HWND a2, __int64 a3)
{
  HWND Parent; // rax
  HWND v6; // rcx
  HWND DlgItem; // rax
  LONG_PTR WindowLongPtrW; // rax
  LPARAM v9; // r9
  HWND v10; // rax
  __int64 v11; // rcx
  HWND v12; // rax
  HWND v13; // rax
  ULONG result; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  LPARAM lParam; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+48h] [rbp-B8h]
  __int128 v20; // [rsp+58h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  _BYTE v22[16]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806228B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  *(_QWORD *)(a1 + 80) = a2;
  Parent = GetParent(a2);
  v6 = *(HWND *)(a1 + 80);
  *(_QWORD *)(a1 + 32) = Parent;
  DlgItem = GetDlgItem(v6, 271);
  *(_QWORD *)(a1 + 88) = DlgItem;
  sub_18008A6C4((__int64)DlgItem, (__int64)&sub_18033A2B0, 0LL, a1);
  EnableThemeDialogTexture(*(HWND *)(a1 + 80), 2u);
  WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(a1 + 88), -16);
  SetWindowLongPtrW(*(HWND *)(a1 + 88), -16, WindowLongPtrW | 0x108);
  v9 = 65572LL;
  if ( *(_DWORD *)(a1 + 44) != 2 )
    v9 = 65568LL;
  SendMessageW(*(HWND *)(a1 + 88), 0x1036u, 0LL, v9);
  SendMessageW(*(HWND *)(a1 + 88), 0x109Du, 1uLL, 0LL);
  if ( (unsigned int)SendMessageW(*(HWND *)(a1 + 88), 0x10BDu, (WPARAM)&wParam, (LPARAM)&lParam) )
  {
    (*(void (__fastcall **)(LPARAM, _QWORD))(*(_QWORD *)lParam + 1128LL))(
      lParam,
      (a1 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64));
    (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
  }
  *(_OWORD *)v18 = 0LL;
  v21 = 0LL;
  v19 = (unsigned __int64)Buffer;
  v20 = 0LL;
  v18[0] = 13LL;
  LoadStringW(hInstance, 0x4081u, Buffer, 64);
  SendMessageW(*(HWND *)(a1 + 88), 0x1061u, 0LL, (LPARAM)v18);
  HIDWORD(v19) = 1;
  LoadStringW(hInstance, 0x4082u, Buffer, 64);
  SendMessageW(*(HWND *)(a1 + 88), 0x1061u, 1uLL, (LPARAM)v18);
  if ( *(_DWORD *)(a1 + 44) == 2 )
  {
    if ( (unsigned int)sub_180338A70(a1) )
    {
      v10 = GetDlgItem(a2, 274);
      SendMessageW(v10, 0xF1u, 1uLL, 0LL);
    }
    else
    {
      v12 = GetDlgItem(a2, 276);
      SendMessageW(v12, 0xF1u, 1uLL, 0LL);
      v13 = GetDlgItem(a2, 274);
      EnableWindow(v13, 0);
    }
    sub_1803389D0(v11, a2);
  }
  result = sub_180339620(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    return sub_1800C9170(v15, &stru_180622F00, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v22);
  return result;
}
