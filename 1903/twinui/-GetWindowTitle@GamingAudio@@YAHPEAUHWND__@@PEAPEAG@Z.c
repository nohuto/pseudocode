/*
 * XREFs of ?GetWindowTitle@GamingAudio@@YAHPEAUHWND__@@PEAPEAG@Z @ 0x18025C3C0
 * Callers:
 *     ?EnumWindowsProc@GamingAudio@@YAHPEAUHWND__@@_J@Z @ 0x18025B860 (-EnumWindowsProc@GamingAudio@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GamingAudio::GetWindowTitle(HWND hWnd, wchar_t **ppwszOut)
{
  int WindowText; // eax
  unsigned __int64 v4; // rbx
  wchar_t *v5; // rax
  _BOOL8 result; // rax
  WCHAR szTitleBuffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *ppwszOut = 0LL;
  WindowText = InternalGetWindowText(hWnd, szTitleBuffer, 260);
  result = 0;
  if ( WindowText > 1 )
  {
    v4 = WindowText + 1;
    v5 = (wchar_t *)CoTaskMemAlloc(2 * v4);
    *ppwszOut = v5;
    if ( v5 )
    {
      if ( (int)StringCchCopyW(v5, v4, szTitleBuffer) >= 0 )
        return 1;
    }
  }
  return result;
}
