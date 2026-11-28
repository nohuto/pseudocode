/*
 * XREFs of ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18042F1A0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18042F314 (-_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x1804313C8 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18003B414 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18007ED18 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18042ED7C (-_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_DoColumnHeaderMenu(CListViewHost *this, WPARAM wParam, const struct tagPOINT *a3)
{
  WPARAM v4; // r15
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, _QWORD, _BYTE *); // rbx
  unsigned int v8; // eax
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  LONG v11; // edx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-48h] BYREF
  struct IListControlHost *v14; // [rsp+40h] [rbp-40h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-28h] BYREF

  v4 = (unsigned int)wParam;
  v6 = *((_QWORD *)this + 127);
  v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 208LL);
  v8 = CListViewHost::_ColumnIndexToOrder((HWND *)this, wParam);
  if ( v7(v6, 1LL, v8, v16) >= 0
    && (*(int (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 110) + 520LL))(*((_QWORD *)this + 110), &hWnd) >= 0 )
  {
    SetFocus(hWnd);
    if ( a3 )
    {
      Point = *a3;
    }
    else
    {
      *(_OWORD *)lParam = 0LL;
      SendMessageW(hWnd, 0x1219u, v4, (LPARAM)lParam);
      ThreadUILanguage = GetThreadUILanguage();
      v10 = IsBiDiLocale(ThreadUILanguage);
      v11 = lParam[0];
      if ( v10 )
        v11 = lParam[1];
      Point.x = v11;
      Point.y = HIDWORD(lParam[1]);
      ClientToScreen(hWnd, &Point);
    }
    v14 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v14) >= 0 )
      (*(void (__fastcall **)(struct IListControlHost *, __int64, _BYTE *, tagPOINT *))(*(_QWORD *)v14 + 64LL))(
        v14,
        1LL,
        v16,
        &Point);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  }
}
