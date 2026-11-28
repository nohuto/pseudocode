/*
 * XREFs of sub_18047F684 @ 0x18047F684
 * Callers:
 *     sub_18047F434 @ 0x18047F434 (sub_18047F434.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805160C8 @ 0x1805160C8 (sub_1805160C8.c)
 */

int __fastcall sub_18047F684(__int64 a1, int a2, int a3)
{
  HWND v5; // rcx
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  int result; // eax
  HWND v11; // rcx
  int left; // r14d
  int right; // esi
  LONG top; // edi
  int cy; // ebx
  HWND v16; // rcx
  HWND v17; // rax
  tagRECT si128; // [rsp+48h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp+7h] BYREF
  tagRECT v20; // [rsp+68h] [rbp+17h] BYREF
  tagRECT v21; // [rsp+78h] [rbp+27h] BYREF

  v5 = *(HWND *)(a1 + 16);
  Rect = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  DlgItem = GetDlgItem(v5, 13108);
  GetWindowRect(DlgItem, &Rect);
  v8 = GetDlgItem(*(HWND *)(a1 + 16), 13155);
  GetWindowRect(v8, &v20);
  v9 = GetDlgItem(*(HWND *)(a1 + 16), 13153);
  GetWindowRect(v9, &v21);
  result = sub_1805160C8(0LL, *(HWND *)(a1 + 16));
  if ( result )
  {
    v11 = *(HWND *)(a1 + 16);
    si128 = (tagRECT)_mm_load_si128((const __m128i *)&xmmword_180654F00);
    MapDialogRect(v11, &si128);
    if ( a2 )
      left = si128.right + Rect.right;
    else
      left = Rect.left;
    v21.left = left;
    if ( a3 )
      right = v20.left - si128.right;
    else
      right = v20.right;
    top = v21.top;
    cy = v21.bottom - v21.top;
    v16 = *(HWND *)(a1 + 16);
    v21.right = right;
    v17 = GetDlgItem(v16, 13153);
    return SetWindowPos(v17, (HWND)1, left, top, right - left, cy, 4u);
  }
  return result;
}
