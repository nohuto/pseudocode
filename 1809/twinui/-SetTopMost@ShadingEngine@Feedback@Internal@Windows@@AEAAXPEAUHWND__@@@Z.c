/*
 * XREFs of ?SetTopMost@ShadingEngine@Feedback@Internal@Windows@@AEAAXPEAUHWND__@@@Z @ 0x180226604
 * Callers:
 *     ?ShadingWinEventProc@ShadingEngine@Feedback@Internal@Windows@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x1802266E0 (-ShadingWinEventProc@ShadingEngine@Feedback@Internal@Windows@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND_.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::ShadingEngine::SetTopMost(
        Windows::Internal::Feedback::ShadingEngine *this,
        HWND a2)
{
  DWORD dwProcessId; // [rsp+60h] [rbp+18h] BYREF

  if ( (GetWindowLongW(a2, -20) & 8) != 0 )
  {
    GetWindowThreadProcessId(a2, &dwProcessId);
    if ( dwProcessId != GetCurrentProcessId()
      && (a2 != *((HWND *)this + 6) || GetTickCount() - *((_DWORD *)this + 14) > 0x3E8) )
    {
      SetWindowPos(
        *((HWND *)this + 3),
        HWND_MESSAGE|0x2LL,
        *((_DWORD *)this + 28),
        *((_DWORD *)this + 29),
        *((_DWORD *)this + 26),
        *((_DWORD *)this + 27),
        3u);
      InvalidateRect(*((HWND *)this + 3), 0LL, 1);
      *((_QWORD *)this + 6) = a2;
      *((_DWORD *)this + 14) = GetTickCount();
    }
  }
}
