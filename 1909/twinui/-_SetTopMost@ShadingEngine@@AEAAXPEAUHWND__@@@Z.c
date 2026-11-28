/*
 * XREFs of ?_SetTopMost@ShadingEngine@@AEAAXPEAUHWND__@@@Z @ 0x180239954
 * Callers:
 *     ?_ShadingWinEventProc@ShadingEngine@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180239A50 (-_ShadingWinEventProc@ShadingEngine@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ShadingEngine::_SetTopMost(ShadingEngine *this, HWND a2)
{
  DWORD dwProcessId; // [rsp+70h] [rbp+18h] BYREF

  if ( (GetWindowLongW(a2, -20) & 8) != 0 )
  {
    GetWindowThreadProcessId(a2, &dwProcessId);
    if ( dwProcessId == GetCurrentProcessId()
      && (a2 != *((HWND *)this + 12) || GetTickCount() - *((_DWORD *)this + 26) > 0x3E8) )
    {
      SetWindowPos(
        *((HWND *)this + 3),
        HWND_MESSAGE|0x2LL,
        *((_DWORD *)this + 22),
        *((_DWORD *)this + 23),
        *((_DWORD *)this + 20),
        *((_DWORD *)this + 21),
        3u);
      InvalidateRect(*((HWND *)this + 3), 0LL, 1);
      *((_QWORD *)this + 12) = a2;
      *((_DWORD *)this + 26) = GetTickCount();
    }
  }
}
