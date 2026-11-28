/*
 * XREFs of ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800CCCD0
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800CD404 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800CE2A0 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_DropDownDrawItem(CAutoComplete *this, struct tagDRAWITEMSTRUCT *a2)
{
  HDC hDC; // rbx
  UINT v5; // esi
  HWND hwndItem; // rcx
  __int16 WindowLongW; // ax
  UINT TextAlign; // ebp
  int v9; // r14d
  void *v10; // rdx
  COLORREF SysColor; // eax
  COLORREF v12; // eax
  int v13; // eax
  __int64 c; // rsi
  int v15; // r15d
  int v16; // edi
  DWORD Layout; // eax
  tagSIZE sz; // [rsp+40h] [rbp-10A8h] BYREF
  RECT rect; // [rsp+48h] [rbp-10A0h] BYREF
  WCHAR pszStr1[4]; // [rsp+58h] [rbp-1090h] BYREF
  WCHAR String[2088]; // [rsp+60h] [rbp-1088h] BYREF

  if ( a2->itemID != -1 )
  {
    hDC = a2->hDC;
    v5 = a2->itemState & 1;
    hwndItem = a2->hwndItem;
    rect = a2->rcItem;
    WindowLongW = GetWindowLongW(hwndItem, -20);
    TextAlign = 0;
    v9 = WindowLongW & 0x2000;
    if ( (WindowLongW & 0x2000) != 0 )
    {
      TextAlign = GetTextAlign(hDC);
      SetTextAlign(hDC, TextAlign | 0x100);
    }
    v10 = (void *)*((_QWORD *)this + 142);
    if ( v10 )
      SelectObject(hDC, v10);
    SysColor = GetSysColor(8 * v5 + 5);
    SetBkColor(hDC, SysColor);
    v12 = GetSysColor(v5 != 0 ? 14 : 8);
    SetTextColor(hDC, v12);
    CAutoComplete::_GetItem(this, a2->itemID, String, 2084, 1);
    v13 = lstrlenW(String);
    c = v13;
    GetTextExtentPointW(hDC, String, v13, &sz);
    v15 = (rect.top + rect.bottom) / 2 - sz.cy / 2;
    if ( (int)c > 4 && !StrCmpNICW(&pszStr1[c], L".url", 4) )
      LODWORD(c) = c - 4;
    v16 = 5;
    if ( (_DWORD)c )
    {
      Layout = GetLayout(hDC);
      if ( Layout != -1 && (Layout & 1) != 0 )
        v16 = 4;
    }
    ExtTextOutW(hDC, v16, v15, 6u, &rect, String, c, 0LL);
    if ( v9 )
      SetTextAlign(hDC, TextAlign);
  }
}
