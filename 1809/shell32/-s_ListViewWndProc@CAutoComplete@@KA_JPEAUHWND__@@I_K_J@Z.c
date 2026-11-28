/*
 * XREFs of ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800F6850
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

LONG_PTR __fastcall CAutoComplete::s_ListViewWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  HANDLE PropW; // rax
  __int64 v9; // rdi
  HANDLE v10; // rbp
  LONG_PTR v13; // r8
  HWND v14; // rdx
  LRESULT (__cdecl *v15)(HWND, UINT, WPARAM, LPARAM); // rcx
  HWND v16; // rcx
  POINT pt; // [rsp+30h] [rbp-58h]
  tagRECT Rect; // [rsp+38h] [rbp-50h] BYREF

  PropW = GetPropW(hWnd, L"CAutoComplete_This");
  v9 = 0LL;
  v10 = PropW;
  if ( PropW )
  {
    switch ( Msg )
    {
      case 2u:
        RemovePropW(*((HWND *)PropW + 161), L"CAutoComplete_This");
        v13 = *((_QWORD *)v10 + 146);
        if ( v13 )
        {
          SetWindowLongPtrW(*((HWND *)v10 + 161), -4, v13);
          CallWindowProcW(*((WNDPROC *)v10 + 146), *((HWND *)v10 + 161), 2u, wParam, lParam);
          *((_QWORD *)v10 + 146) = 0LL;
        }
        return v9;
      case 0x3Du:
        if ( (_DWORD)lParam == -4 )
        {
          SafeRelease<IUpdatableItemSet>((__int64 *)PropW + 6);
          if ( CreateStdAccessibleObject(
                 *((HWND *)v10 + 161),
                 -4,
                 &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 (void **)v10 + 6) >= 0 )
            return LresultFromObject(&IID_IAccessible, wParam, (LPUNKNOWN)v10 + 5);
        }
        break;
      case 0x84u:
        v16 = (HWND)*((_QWORD *)PropW + 163);
        pt.x = (__int16)lParam;
        pt.y = SWORD1(lParam);
        if ( v16 )
        {
          GetWindowRect(v16, &Rect);
          if ( PtInRect(&Rect, pt) )
            return -1LL;
        }
        break;
      default:
        if ( Msg > 0x200 && (Msg <= 0x202 || Msg > 0x203 && (Msg <= 0x205 || Msg - 519 <= 1)) )
        {
          v14 = (HWND)*((_QWORD *)PropW + 161);
          v15 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))*((_QWORD *)PropW + 146);
          *((_DWORD *)PropW + 342) = 1;
          CallWindowProcW(v15, v14, Msg, wParam, lParam);
          *((_DWORD *)v10 + 342) = 0;
          return v9;
        }
        break;
    }
    return CallWindowProcW(*((WNDPROC *)v10 + 146), *((HWND *)v10 + 161), Msg, wParam, lParam);
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
