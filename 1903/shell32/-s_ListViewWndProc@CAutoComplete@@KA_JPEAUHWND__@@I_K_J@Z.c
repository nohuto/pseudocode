/*
 * XREFs of ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800D4F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

LONG_PTR __fastcall CAutoComplete::s_ListViewWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  HANDLE PropW; // rax
  __int64 v9; // rdi
  HANDLE v10; // rbp
  HWND v13; // rcx
  LONG_PTR v14; // r8
  HWND v15; // rdx
  LRESULT (__cdecl *v16)(HWND, UINT, WPARAM, LPARAM); // rcx
  POINT pt; // [rsp+30h] [rbp-58h]
  tagRECT Rect; // [rsp+38h] [rbp-50h] BYREF

  PropW = GetPropW(hWnd, L"CAutoComplete_This");
  v9 = 0LL;
  v10 = PropW;
  if ( PropW )
  {
    switch ( Msg )
    {
      case 0x84u:
        v13 = (HWND)*((_QWORD *)PropW + 163);
        pt.x = (__int16)lParam;
        pt.y = SWORD1(lParam);
        if ( v13 )
        {
          GetWindowRect(v13, &Rect);
          if ( PtInRect(&Rect, pt) )
            return -1LL;
        }
        break;
      case 2u:
        RemovePropW(*((HWND *)PropW + 161), L"CAutoComplete_This");
        v14 = *((_QWORD *)v10 + 146);
        if ( v14 )
        {
          SetWindowLongPtrW(*((HWND *)v10 + 161), -4, v14);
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
      default:
        if ( Msg > 0x200 && (Msg <= 0x202 || Msg > 0x203 && (Msg <= 0x205 || Msg - 519 <= 1)) )
        {
          v15 = (HWND)*((_QWORD *)PropW + 161);
          v16 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))*((_QWORD *)PropW + 146);
          *((_DWORD *)PropW + 342) = 1;
          CallWindowProcW(v16, v15, Msg, wParam, lParam);
          *((_DWORD *)v10 + 342) = 0;
          return v9;
        }
        break;
    }
    return CallWindowProcW(*((WNDPROC *)v10 + 146), *((HWND *)v10 + 161), Msg, wParam, lParam);
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
