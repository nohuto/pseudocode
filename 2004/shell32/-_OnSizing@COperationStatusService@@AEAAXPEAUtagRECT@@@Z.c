/*
 * XREFs of ?_OnSizing@COperationStatusService@@AEAAXPEAUtagRECT@@@Z @ 0x180312678
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x180306E90 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_OnSizing(COperationStatusService *this, struct tagRECT *a2)
{
  HWND HWND; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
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
