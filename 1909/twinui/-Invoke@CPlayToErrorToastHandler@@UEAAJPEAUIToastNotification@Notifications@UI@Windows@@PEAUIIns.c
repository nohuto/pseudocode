/*
 * XREFs of ?Invoke@CPlayToErrorToastHandler@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180399030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToErrorToastHandler::Invoke(
        CPlayToErrorToastHandler *this,
        struct Windows::UI::Notifications::IToastNotification *a2,
        struct IInspectable *a3)
{
  HWND v3; // rcx

  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
    SetForegroundWindow(v3);
  return 0LL;
}
