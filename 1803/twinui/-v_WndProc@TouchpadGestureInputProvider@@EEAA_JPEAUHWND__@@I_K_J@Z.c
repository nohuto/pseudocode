/*
 * XREFs of ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037ABB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18037A698 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18037A760 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18037A7F8 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

LRESULT __fastcall TouchpadGestureInputProvider::v_WndProc(
        TouchpadGestureInputProvider *this,
        HWND a2,
        __int64 a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0x245:
      TouchpadGestureInputProvider::_OnPointerUpdate(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)a4);
      break;
    case 0x246:
      TouchpadGestureInputProvider::_OnPointerDown(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)a4,
        a3);
      break;
    case 0x247:
      TouchpadGestureInputProvider::_OnPointerUp(
        (TouchpadGestureInputProvider *)((char *)this - 16),
        (unsigned __int16)a4);
      break;
    case 0x24C:
      *((_DWORD *)this + 8) = 0;
      v6 = StopInteractionContext(*((_QWORD *)this + 3));
      if ( v6 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          176LL,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
          (const char *)(unsigned int)v6);
      break;
    default:
      return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
