/*
 * XREFs of PfRpcServiceWaitforStart @ 0x1400302E8
 * Callers:
 *     PfRpcSyncPrefetchforBoot @ 0x140030714 (PfRpcSyncPrefetchforBoot.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 */

__int64 __fastcall PfRpcServiceWaitforStart(__int64 a1, _DWORD *a2)
{
  SC_HANDLE v3; // rax
  SC_HANDLE v4; // rsi
  SC_HANDLE v5; // rdi
  DWORD LastError; // ebx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+20h] [rbp-68h] BYREF

  v3 = OpenSCManagerW(0LL, 0LL, 5u);
  v4 = v3;
  if ( v3 )
  {
    v5 = OpenServiceW(v3, L"Sysmain", 4u);
    if ( v5 )
    {
      memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
      pNotifyBuffer.dwVersion = 2;
      pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)guard_check_icall_nop;
      LastError = NotifyServiceStatusChangeW(v5, 8u, &pNotifyBuffer);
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
    if ( v5 )
      CloseServiceHandle(v5);
  }
  else
  {
    return GetLastError();
  }
  return LastError;
}
