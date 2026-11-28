/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800D4A40
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800D2600 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?SetOptions@CAutoComplete@@UEAAJK@Z @ 0x1800D2860 (-SetOptions@CAutoComplete@@UEAAJK@Z.c)
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800D5C2C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x18007E338 (SHFusionCreateWindowEx.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1800D2880 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

void __fastcall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  HWND v2; // rcx
  HCURSOR CursorW; // rax
  HWND Window; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  v2 = (HWND)*((_QWORD *)this + 160);
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    if ( !v2 )
    {
      memset_0(&WndClass, 0, sizeof(WndClass));
      WndClass.cbWndExtra = 8;
      WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
      WndClass.hInstance = g_hinst;
      CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.hCursor = CursorW;
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      WndClass.style = 133120;
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)this + 16);
      Window = SHFusionCreateWindowEx(
                 0x8Cu,
                 L"Auto-Suggest Dropdown",
                 L"Internet Explorer",
                 0x82800000,
                 0,
                 0,
                 100,
                 *((_DWORD *)this + 341),
                 0LL,
                 0LL,
                 g_hinst,
                 this);
      *((_QWORD *)this + 160) = Window;
      if ( Window )
        *((_DWORD *)this + 313) &= ~4u;
      else
        CAutoComplete::Release(this);
    }
  }
  else if ( v2 )
  {
    if ( *((_QWORD *)this + 161) )
    {
      DestroyWindow(*((HWND *)this + 161));
      v2 = (HWND)*((_QWORD *)this + 160);
    }
    DestroyWindow(v2);
  }
}
