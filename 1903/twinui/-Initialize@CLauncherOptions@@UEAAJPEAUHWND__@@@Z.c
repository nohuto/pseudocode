/*
 * XREFs of ?Initialize@CLauncherOptions@@UEAAJPEAUHWND__@@@Z @ 0x180091620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::Initialize(CLauncherOptions *this, HWND__ *hwnd)
{
  *(_QWORD *)&this->_dwGITCookie = hwnd;
  return 0LL;
}
