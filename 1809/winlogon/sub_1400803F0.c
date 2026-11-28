/*
 * XREFs of sub_1400803F0 @ 0x1400803F0
 * Callers:
 *     sub_140080510 @ 0x140080510 (sub_140080510.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_1400803F0(__int64 a1, _DWORD *a2)
{
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rsi
  DWORD LastError; // ebx
  SC_HANDLE v6; // rdi
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+20h] [rbp-68h] BYREF

  v3 = OpenSCManagerW(0LL, 0LL, 5u);
  v4 = v3;
  if ( v3 )
  {
    v6 = OpenServiceW(v3, L"Sysmain", 4u);
    if ( v6 )
    {
      memset(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
      pNotifyBuffer.dwVersion = 2;
      pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)guard_check_icall_nop;
      LastError = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
      if ( !LastError )
      {
        LastError = SleepEx(0x1388u, 1);
        if ( LastError == 192 )
        {
          *a2 = 1;
          LastError = 0;
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    else
    {
      LastError = GetLastError();
    }
    CloseServiceHandle(v4);
    if ( v6 )
      CloseServiceHandle(v6);
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
