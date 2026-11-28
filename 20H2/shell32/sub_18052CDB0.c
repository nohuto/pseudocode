/*
 * XREFs of sub_18052CDB0 @ 0x18052CDB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052CDB0(__int64 a1, const WCHAR *a2, __int64 a3)
{
  unsigned int v3; // ebx
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rsi
  SC_HANDLE v9; // rax
  SC_HANDLE v10; // rbp
  _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  if ( !a3 )
    return 2147942487LL;
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_WORD *)a3 = 11;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v7 = OpenSCManagerW(0LL, 0LL, 1u);
    v8 = v7;
    if ( v7 )
    {
      v9 = OpenServiceW(v7, a2, 4u);
      v10 = v9;
      if ( v9 )
      {
        if ( QueryServiceStatus(v9, &ServiceStatus)
          && (ServiceStatus.dwCurrentState == 2 || ServiceStatus.dwCurrentState - 4 <= 1) )
        {
          *(_WORD *)(a3 + 8) = -1;
        }
        CloseServiceHandle(v10);
      }
      CloseServiceHandle(v8);
    }
  }
  return v3;
}
