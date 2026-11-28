/*
 * XREFs of _TestExclusiveModeMutex @ 0x180415B50
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x180415BC4 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x1800AEB4A (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x1800AEB62 (ReleaseMutex_0.c)
 *     CloseHandle_0 @ 0x1800AEC29 (CloseHandle_0.c)
 */

_BOOL8 __fastcall TestExclusiveModeMutex()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, EXCLUSIVE_MODE_MUTEX_NAME);
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0);
    if ( !v3 || v3 == 128 )
      ReleaseMutex_0(v2);
    else
      v0 = v3 == 258;
    CloseHandle_0(v2);
  }
  return v0;
}
