/*
 * XREFs of sub_1801B4848 @ 0x1801B4848
 * Callers:
 *     SHELL32_NotifyLinkTrackingServiceOfMove_0 @ 0x1801B46A8 (SHELL32_NotifyLinkTrackingServiceOfMove_0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1801B4848(HANDLE hSourceHandle, LPHANDLE lpTargetHandle)
{
  unsigned int v4; // ebx
  HANDLE CurrentProcess; // rax

  *lpTargetHandle = (HANDLE)-1LL;
  v4 = -2147024809;
  if ( hSourceHandle != (HANDLE)-1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v4 = 0;
    if ( !DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, lpTargetHandle, 0, 0, 2u) )
      return (unsigned int)sub_180036360();
  }
  return v4;
}
