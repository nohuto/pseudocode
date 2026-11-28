/*
 * XREFs of ?Start@CAnimateWindowSizeWorker@@QEAAJXZ @ 0x18035A258
 * Callers:
 *     ?AnimateWindowSize@CAnimateWindowSize@@UEAAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z @ 0x18035A170 (-AnimateWindowSize@CAnimateWindowSize@@UEAAJPEAUHWND__@@UtagSIZE@@1KW4AWSTYPE@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CAnimateWindowSizeWorker::Start(DWORD_PTR dwUser)
{
  LONG WindowLongW; // eax
  int v3; // edx
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  GetWindowRect(*(HWND *)dwUser, &Rect);
  WindowLongW = GetWindowLongW(*(HWND *)dwUser, -20);
  *(_DWORD *)(dwUser + 48) = 20;
  if ( (WindowLongW & 0x400000) != 0 )
  {
    v3 = *(_DWORD *)(dwUser + 8) + Rect.left;
    *(_DWORD *)(dwUser + 44) = Rect.top;
  }
  else
  {
    v3 = 0;
    *(_DWORD *)(dwUser + 48) = 22;
    *(_DWORD *)(dwUser + 44) = 0;
  }
  *(_DWORD *)(dwUser + 40) = v3;
  *(_DWORD *)(dwUser + 36) = timeGetTime();
  return timeSetEvent(0x21u, 0, CAnimateWindowSizeWorker::s_WindowSize, dwUser, 0x101u) == 0 ? 0x80004005 : 0;
}
