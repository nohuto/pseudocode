/*
 * XREFs of ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1800EAB6C
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EAEAC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1800EB520 (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_DropDownDrawItem(CAutoComplete *this, struct tagDRAWITEMSTRUCT *a2)
{
  HDC hDC; // rbx
  HWND hwndItem; // rcx
  __int16 WindowLongW; // ax
  UINT TextAlign; // r14d
  int v8; // r15d
  void *v9; // rdx
  unsigned __int8 v10; // si
  COLORREF v11; // edx
  COLORREF v12; // edx
  int v13; // eax
  __int64 c; // rsi
  int v15; // ebp
  int v16; // edi
  DWORD Layout; // eax
  COLORREF SysColor; // eax
  tagSIZE sz; // [rsp+40h] [rbp-10A8h] BYREF
  RECT rect; // [rsp+48h] [rbp-10A0h] BYREF
  WCHAR pszStr1[4]; // [rsp+58h] [rbp-1090h] BYREF
  WCHAR String[2088]; // [rsp+60h] [rbp-1088h] BYREF

  if ( a2->itemID != -1 )
  {
    hDC = a2->hDC;
    hwndItem = a2->hwndItem;
    rect = a2->rcItem;
    WindowLongW = GetWindowLongW(hwndItem, -20);
    TextAlign = 0;
    v8 = WindowLongW & 0x2000;
    if ( (WindowLongW & 0x2000) != 0 )
    {
      TextAlign = GetTextAlign(hDC);
      SetTextAlign(hDC, TextAlign | 0x100);
    }
    v9 = (void *)*((_QWORD *)this + 143);
    if ( v9 )
      SelectObject(hDC, v9);
    v10 = a2->itemState & 1;
    if ( *((_BYTE *)this + 1393) )
    {
      if ( v10 )
        v11 = *((_DWORD *)this + 350);
      else
        v11 = *((_DWORD *)this + 349);
      SetBkColor(hDC, v11);
      if ( v10 )
        v12 = *((_DWORD *)this + 352);
      else
        v12 = *((_DWORD *)this + 351);
    }
    else
    {
      SysColor = GetSysColor(8 * v10 + 5);
      SetBkColor(hDC, SysColor);
      v12 = GetSysColor(v10 != 0 ? 14 : 8);
    }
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
    if ( v8 )
      SetTextAlign(hDC, TextAlign);
  }
}
