/*
 * XREFs of ?s_ListViewWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800D3090
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

LONG_PTR __fastcall CAutoComplete::s_ListViewWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  char *PropW; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  char *v11; // rbp
  HWND v14; // rcx
  LONG_PTR v15; // r8
  HWND v16; // rdx
  LRESULT (__cdecl *v17)(HWND, UINT, WPARAM, LPARAM); // rcx
  POINT pt; // [rsp+30h] [rbp-58h]
  tagRECT Rect; // [rsp+38h] [rbp-50h] BYREF

  PropW = (char *)GetPropW(hWnd, L"CAutoComplete_This");
  v10 = 0LL;
  v11 = PropW;
  if ( PropW )
  {
    switch ( Msg )
    {
      case 0x84u:
        v14 = (HWND)*((_QWORD *)PropW + 163);
        pt.x = (__int16)lParam;
        pt.y = SWORD1(lParam);
        if ( v14 )
        {
          GetWindowRect(v14, &Rect);
          if ( PtInRect(&Rect, pt) )
            return -1LL;
        }
        break;
      case 2u:
        RemovePropW(*((HWND *)PropW + 161), L"CAutoComplete_This");
        v15 = *((_QWORD *)v11 + 146);
        if ( v15 )
        {
          SetWindowLongPtrW(*((HWND *)v11 + 161), -4, v15);
          CallWindowProcW(*((WNDPROC *)v11 + 146), *((HWND *)v11 + 161), 2u, wParam, lParam);
          *((_QWORD *)v11 + 146) = 0LL;
        }
        return v10;
      case 0x3Du:
        if ( (_DWORD)lParam == -4 )
        {
          SafeRelease<IUpdatableItemSet>(PropW + 48, v9);
          if ( CreateStdAccessibleObject(
                 *((HWND *)v11 + 161),
                 -4,
                 &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                 (void **)v11 + 6) >= 0 )
            return LresultFromObject(&IID_IAccessible, wParam, (LPUNKNOWN)v11 + 5);
        }
        break;
      default:
        if ( Msg > 0x200 && (Msg <= 0x202 || Msg > 0x203 && (Msg <= 0x205 || Msg - 519 <= 1)) )
        {
          v16 = (HWND)*((_QWORD *)PropW + 161);
          v17 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))*((_QWORD *)PropW + 146);
          *((_DWORD *)PropW + 342) = 1;
          CallWindowProcW(v17, v16, Msg, wParam, lParam);
          *((_DWORD *)v11 + 342) = 0;
          return v10;
        }
        break;
    }
    return CallWindowProcW(*((WNDPROC *)v11 + 146), *((HWND *)v11 + 161), Msg, wParam, lParam);
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
