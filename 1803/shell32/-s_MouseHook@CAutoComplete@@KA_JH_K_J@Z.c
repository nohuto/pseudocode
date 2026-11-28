/*
 * XREFs of ?s_MouseHook@CAutoComplete@@KA_JH_K_J@Z @ 0x1800DAAE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

LRESULT __fastcall CAutoComplete::s_MouseHook(int a1, WPARAM a2, LPARAM a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 >= 0
    && a2 <= 0x207
    && ((_DWORD)a2 == 161
     || (_DWORD)a2 == 164
     || (_DWORD)a2 == 167
     || (_DWORD)a2 == 513
     || (_DWORD)a2 == 516
     || (_DWORD)a2 == 519)
    && *(HWND *)(a3 + 8) != CAutoComplete::s_hwndDropDown
    && GetWindowRect(CAutoComplete::s_hwndDropDown, &Rect)
    && !PtInRect(&Rect, *(POINT *)a3) )
  {
    SendMessageW(CAutoComplete::s_hwndDropDown, 0x8190u, 0LL, a3);
  }
  return CallNextHookEx(CAutoComplete::s_hhookMouse, a1, a2, a3);
}
