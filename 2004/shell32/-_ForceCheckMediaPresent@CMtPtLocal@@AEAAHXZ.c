/*
 * XREFs of ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x180352A60
 * Callers:
 *     ?IsMediaPresent@CMtPtLocal@@UEAAHXZ @ 0x180351ED0 (-IsMediaPresent@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803531CC (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_ForceCheckMediaPresent(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  void *HandleWithAccessAndShareMode; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
  {
    v1 = DeviceIoControl(HandleWithAccessAndShareMode, 0x2D4800u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(HandleWithAccessAndShareMode);
  }
  return v1;
}
