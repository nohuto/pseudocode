/*
 * XREFs of sub_180207348 @ 0x180207348
 * Callers:
 *     sub_180209B10 @ 0x180209B10 (sub_180209B10.c)
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180268654 @ 0x180268654 (sub_180268654.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 */

__int64 (__fastcall *__fastcall sub_180207348(
        __int64 a1,
        HWND a2,
        unsigned int a3,
        HWND a4,
        __int64 a5))(__int64, _QWORD, __int64, __int64)
{
  unsigned int v9; // edx
  HDC v10; // rax
  __int64 v11; // r9
  int v12; // r14d
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64, __int64); // rbp
  int v15; // esi
  HWND v16; // rax
  HWND DlgItem; // rax
  tagRECT Rect; // [rsp+30h] [rbp-98h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-88h] BYREF

  if ( a3 == 7 )
  {
    SendMessageW(*(HWND *)(a1 + 48), 0x401u, 0x103uLL, 0LL);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 48), 1);
    SendMessageW(DlgItem, 0xF4u, 0LL, 1LL);
    v9 = 7;
    goto LABEL_18;
  }
  if ( a3 == 8 )
  {
    if ( SendMessageW(*(HWND *)(a1 + 48), 0x400u, 0LL, 0LL) != 1 )
    {
      SendMessageW(*(HWND *)(a1 + 48), 0x401u, 1uLL, 0LL);
      if ( a4 != GetDlgItem(*(HWND *)(a1 + 48), 259) )
      {
        v16 = GetDlgItem(*(HWND *)(a1 + 48), 259);
        SendMessageW(v16, 0xF4u, 0LL, 1LL);
      }
    }
    v9 = 8;
    goto LABEL_18;
  }
  if ( a3 != 15 && a3 != 792 )
  {
    v9 = a3;
LABEL_18:
    v11 = a5;
    v13 = (__int64)a2;
    return sub_1800C5678(v13, v9, (__int64)a4, v11);
  }
  v10 = BeginPaint(a2, &Paint);
  v11 = a5;
  v9 = a3;
  v12 = (int)v10;
  v13 = (__int64)a2;
  if ( !v10 )
    return sub_1800C5678(v13, v9, (__int64)a4, v11);
  v14 = sub_1800C5678((__int64)a2, a3, (__int64)v10, a5);
  if ( *(_QWORD *)(a1 + 176) )
  {
    v15 = 3;
    if ( (unsigned int)sub_180268654() || (GetWindowLongW(*(HWND *)(a1 + 48), -20) & 0x400000) != 0 )
    {
      GetWindowRect(a2, &Rect);
      v15 = Rect.right - Rect.left - 19;
    }
    sub_18055ACF8(*(_QWORD *)(a1 + 176), 0, v12, v15, 2, 0);
  }
  EndPaint(a2, &Paint);
  return v14;
}
