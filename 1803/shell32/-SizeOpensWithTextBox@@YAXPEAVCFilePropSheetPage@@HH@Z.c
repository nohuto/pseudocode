/*
 * XREFs of ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x1803E89D4
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x1803E87BC (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     SHMapWindowRects @ 0x18009B7B0 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

void __fastcall SizeOpensWithTextBox(HWND *a1, int a2, int a3)
{
  HWND DlgItem; // rax
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rcx
  int left; // esi
  int right; // edi
  HWND v12; // rcx
  int cy; // ebx
  HWND v14; // rax
  tagRECT si128; // [rsp+40h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp+7h] BYREF
  tagRECT v17; // [rsp+60h] [rbp+17h] BYREF
  tagRECT v18; // [rsp+70h] [rbp+27h] BYREF

  memset_0(&Rect, 0, 0x30uLL);
  DlgItem = GetDlgItem(a1[2], 13108);
  GetWindowRect(DlgItem, &Rect);
  v7 = GetDlgItem(a1[2], 13155);
  GetWindowRect(v7, &v17);
  v8 = GetDlgItem(a1[2], 13153);
  GetWindowRect(v8, &v18);
  if ( SHMapWindowRects(0LL, a1[2], (__int64)&Rect, 3) )
  {
    v9 = a1[2];
    si128 = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    MapDialogRect(v9, &si128);
    if ( a2 )
      left = si128.right + Rect.right;
    else
      left = Rect.left;
    v18.left = left;
    if ( a3 )
      right = v17.left - si128.right;
    else
      right = v17.right;
    v12 = a1[2];
    cy = v18.bottom - v18.top;
    v18.right = right;
    v14 = GetDlgItem(v12, 13153);
    SetWindowPos(v14, (HWND)1, left, v18.top, right - left, cy, 4u);
  }
}
