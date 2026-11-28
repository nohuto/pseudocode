/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400093B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009440 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 */

_BOOL8 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  signed int v1; // ebx
  HANDLE EventW; // rdi
  char v3; // al
  BOOL v4; // ebx
  signed __int32 LastError; // eax

  v1 = 0;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
    goto LABEL_2;
  if ( GetLastError() != 183 )
    goto LABEL_4;
  EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
  {
LABEL_2:
    WaitForSingleObject(EventW, 0xFFFFFFFF);
    if ( EventW )
      CloseHandle(EventW);
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
      v1 = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_4:
  if ( v1 >= 0 )
    v1 = (unsigned int)LaunchUmfdHostWithVirtualAccount() == 0 ? 0x80004005 : 0;
  v3 = gUmfdHostThreadProcExecuted;
  v4 = v1 >= 0;
  if ( v4 )
    v3 = 1;
  gUmfdHostThreadProcExecuted = v3;
  return v4;
}
