/*
 * XREFs of PfRpcServiceQueryConfigStatus @ 0x1400305B0
 * Callers:
 *     PfRpcSyncPrefetchforBoot @ 0x140030714 (PfRpcSyncPrefetchforBoot.c)
 * Callees:
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

__int64 __fastcall PfRpcServiceQueryConfigStatus(DWORD *a1, BOOL *a2)
{
  SC_HANDLE v4; // r15
  SC_HANDLE v5; // rax
  SC_HANDLE v6; // rdi
  BOOL v7; // esi
  DWORD LastError; // ebx
  DWORD v9; // r13d
  HANDLE ProcessHeap; // rax
  _QUERY_SERVICE_CONFIGW *v11; // rax
  _QUERY_SERVICE_CONFIGW *v12; // rbp
  HANDLE v13; // rax
  DWORD pcbBytesNeeded; // [rsp+20h] [rbp-68h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+28h] [rbp-60h] BYREF

  v4 = OpenSCManagerW(0LL, 0LL, 1u);
  if ( v4 )
  {
    v5 = OpenServiceW(v4, L"Sysmain", (unsigned int)(a1 != 0LL) + 4);
    v6 = v5;
    if ( v5 && QueryServiceStatus(v5, &ServiceStatus) )
    {
      v7 = ((ServiceStatus.dwCurrentState - 1) & 0xFFFFFFFD) != 0;
      if ( a1 )
      {
        QueryServiceConfigW(v6, 0LL, 0, &pcbBytesNeeded);
        LastError = GetLastError();
        if ( LastError == 122 )
        {
          v9 = pcbBytesNeeded;
          ProcessHeap = GetProcessHeap();
          v11 = (_QUERY_SERVICE_CONFIGW *)HeapAlloc(ProcessHeap, 0, v9);
          v12 = v11;
          if ( v11 )
          {
            if ( QueryServiceConfigW(v6, v11, v9, &pcbBytesNeeded) )
            {
              LastError = 0;
              *a1 = v12->dwStartType;
              *a2 = v7;
            }
            else
            {
              LastError = GetLastError();
            }
            v13 = GetProcessHeap();
            HeapFree(v13, 0, v12);
          }
          else
          {
            LastError = 8;
          }
        }
      }
      else
      {
        *a2 = v7;
        LastError = 0;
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
