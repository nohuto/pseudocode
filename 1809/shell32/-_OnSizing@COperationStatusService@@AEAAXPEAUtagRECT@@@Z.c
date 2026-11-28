/*
 * XREFs of ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z @ 0x1802DB6C4
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1802D03E0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_OnSizing(COperationStatusService *this, struct tagRECT *a2)
{
  HWND HWND; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  GetWindowRect(HWND, &Rect);
  a2->right = Rect.right;
  a2->left = Rect.left;
  if ( *((_BYTE *)this + 244) )
  {
    if ( a2->bottom - a2->top != Rect.bottom - Rect.top )
      *((_BYTE *)this + 245) = 1;
  }
}
