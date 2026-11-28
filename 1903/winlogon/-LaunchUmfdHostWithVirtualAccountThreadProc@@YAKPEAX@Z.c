/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x140009010
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140009090 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  signed int v1; // ebx
  unsigned int v2; // esi
  HANDLE EventW; // rdi
  signed __int32 LastError; // eax

  v1 = 0;
  v2 = 1;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
    goto LABEL_2;
  if ( GetLastError() != 183 )
    goto LABEL_5;
  EventW = OpenEventW(0x100000u, 0, L"Global\\LSA_SUBSYSTEM_INITIALIZED");
  if ( EventW )
  {
LABEL_2:
    WaitForSingleObject(EventW, 0xFFFFFFFF);
    if ( !EventW )
      goto LABEL_5;
    CloseHandle(EventW);
  }
  else
  {
    LastError = GetLastError();
    v1 = LastError;
    if ( LastError > 0 )
      v1 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v1 < 0 )
    return 0;
LABEL_5:
  if ( !(unsigned int)LaunchUmfdHostWithVirtualAccount() )
    return 0;
  gUmfdHostThreadProcExecuted = 1;
  return v2;
}
