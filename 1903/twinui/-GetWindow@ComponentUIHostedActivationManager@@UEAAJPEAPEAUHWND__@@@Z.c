/*
 * XREFs of ?GetWindow@ComponentUIHostedActivationManager@@UEAAJPEAPEAUHWND__@@@Z @ 0x180092730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedActivationManager::GetWindow(
        ComponentUIHostedActivationManager *this,
        HWND__ **window)
{
  *window = *(HWND__ **)&this->gap50;
  return 0LL;
}
