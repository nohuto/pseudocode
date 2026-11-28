/*
 * XREFs of ?EnumWindowsProc@GamingAudio@@YAHPEAUHWND__@@_J@Z @ 0x18025B860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z @ 0x18025C3C0 (-GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall GamingAudio::EnumWindowsProc(HWND hwnd, __int64 lParam)
{
  unsigned int v3; // ebx
  HWND Window; // r14
  LONG WindowLongW; // esi
  unsigned int dwWindowProcessId; // [rsp+48h] [rbp+10h] BYREF

  v3 = 1;
  Window = GetWindow(hwnd, 4u);
  WindowLongW = GetWindowLongW(hwnd, -20);
  if ( !Window || !IsWindowVisible(Window) || (WindowLongW & 0x40000) != 0 )
  {
    if ( IsWindowVisible(hwnd) )
    {
      if ( (WindowLongW & 0x80u) == 0 )
      {
        GetWindowThreadProcessId(hwnd, &dwWindowProcessId);
        if ( *(_DWORD *)lParam == dwWindowProcessId )
        {
          if ( GamingAudio::GetWindowTitle(hwnd, (wchar_t **)(lParam + 8)) )
            return 0;
        }
      }
    }
  }
  return v3;
}
