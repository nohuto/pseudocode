/*
 * XREFs of sub_1800A0460 @ 0x1800A0460
 * Callers:
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A08EC @ 0x1800A08EC (sub_1800A08EC.c)
 *     sub_1800DA070 @ 0x1800DA070 (sub_1800DA070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1801B3C7C @ 0x1801B3C7C (sub_1801B3C7C.c)
 *     sub_18026D330 @ 0x18026D330 (sub_18026D330.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 *     sub_1804EDB5C @ 0x1804EDB5C (sub_1804EDB5C.c)
 *     sub_18057E0F0 @ 0x18057E0F0 (sub_18057E0F0.c)
 *     sub_18057E204 @ 0x18057E204 (sub_18057E204.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_1800A0460()
{
  void *v0; // rbx
  char *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax
  volatile __int64 *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  volatile __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  HLOCAL v13; // rbx
  void *v14; // rbx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  void *v17; // rdi
  _QWORD v18[2]; // [rsp+28h] [rbp-40h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-30h] BYREF
  BOOL v20; // [rsp+3Ch] [rbp-2Ch] BYREF
  BOOL v21; // [rsp+40h] [rbp-28h] BYREF
  BOOL v22; // [rsp+44h] [rbp-24h] BYREF
  BOOL v23; // [rsp+48h] [rbp-20h] BYREF
  BOOL v24; // [rsp+4Ch] [rbp-1Ch] BYREF

  if ( dwTlsIndex != -1 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = -1;
  }
  if ( dword_1806D5520 != -1 )
  {
    TlsFree(dword_1806D5520);
    dword_1806D5520 = -1;
  }
  if ( dword_1806D553C != -1 )
  {
    TlsFree(dword_1806D553C);
    dword_1806D553C = -1;
  }
  if ( dword_1806D552C != -1 )
  {
    TlsFree(dword_1806D552C);
    dword_1806D552C = -1;
  }
  if ( dword_1806D5510 != -1 )
  {
    TlsFree(dword_1806D5510);
    dword_1806D5510 = -1;
  }
  if ( dword_1806D550C != -1 )
  {
    TlsFree(dword_1806D550C);
    dword_1806D550C = -1;
  }
  if ( dword_1806D5508 != -1 )
  {
    TlsFree(dword_1806D5508);
    dword_1806D5508 = -1;
  }
  if ( dword_1806D5504 != -1 )
  {
    TlsFree(dword_1806D5504);
    dword_1806D5504 = -1;
  }
  if ( dword_1806D5500 != -1 )
  {
    TlsFree(dword_1806D5500);
    dword_1806D5500 = -1;
  }
  if ( dword_1806D54FC != -1 )
  {
    TlsFree(dword_1806D54FC);
    dword_1806D54FC = -1;
  }
  if ( qword_1806D71D0 )
  {
    sub_180069B90((LPVOID *)qword_1806D71D0);
    qword_1806D71D0 = 0LL;
  }
  AcquireSRWLockExclusive(&stru_1806D8548);
  v0 = qword_1806D75D0;
  if ( qword_1806D75D0 )
  {
    sub_18057E0F0(qword_1806D75D0);
    sub_180111ECC(v0);
  }
  qword_1806D75D0 = 0LL;
  v1 = (char *)xmmword_1806D7380;
  if ( xmmword_1806D7380 )
  {
    v15 = 0LL;
    if ( *(&xmmword_1806D7380 + 1) )
    {
      v16 = 0LL;
      do
      {
        sub_18057E204(&v1[v16]);
        ++v15;
        v16 += 72LL;
        v1 = (char *)xmmword_1806D7380;
      }
      while ( v15 < (unsigned __int64)*(&xmmword_1806D7380 + 1) );
    }
    CoTaskMemFree(v1);
    xmmword_1806D7380 = 0LL;
  }
  *(&xmmword_1806D7380 + 1) = 0LL;
  *((_QWORD *)&xmmword_1806D7390 + 1) = 0LL;
  byte_1806D7378 = 0;
  ReleaseSRWLockExclusive(&stru_1806D8548);
  if ( !dword_1806D6928 )
  {
    v14 = qword_1806D71A8;
    if ( qword_1806D71A8 )
    {
      sub_18026D330(qword_1806D71A8);
      sub_18026D980(v14);
    }
    qword_1806D71A8 = 0LL;
    dword_1806D692C = 1;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_1806D8110, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&stru_1806D80E8);
  byte_1806D8118 = 1;
  if ( !dword_1806D6928 )
  {
    v6 = qword_1806D7EF0;
    v7 = 9LL;
    v8 = 9LL;
    do
    {
      _InterlockedExchange64(v6++, -1LL);
      --v8;
    }
    while ( v8 );
    v9 = qword_1806D7F40;
    do
    {
      v10 = _InterlockedExchange64(v9, -1LL);
      if ( v10 )
        sub_1804EDB5C(v10);
      ++v9;
      --v7;
    }
    while ( v7 );
    v11 = _InterlockedExchange64((volatile __int64 *)&that, 0LL);
    if ( v11 )
      sub_1800DA070(v11);
    if ( !dword_1806D6928 )
    {
      v18[0] = 0LL;
      v18[1] = 0LL;
      EnterCriticalSection(&stru_1806D6720);
      v13 = qword_1806D67D0;
      if ( qword_1806D67D0 )
      {
        v17 = *(void **)qword_1806D67D0;
        qword_1806D67D0 = 0LL;
        if ( v17 )
        {
          sub_1801B3C7C(v13, v12, v18);
          LocalFree(v17);
        }
        if ( v13 )
          LocalFree(v13);
      }
      LeaveCriticalSection(&stru_1806D6720);
    }
  }
  DeleteCriticalSection(&stru_1806D6720);
  if ( InitOnceBeginInitialize(&stru_1806D8320, 1u, &v20, 0LL) )
    DeleteCriticalSection(&stru_1806D82F8);
  byte_1806D8328 = 1;
  sub_1800A08EC(v3, v2, v4);
  if ( InitOnceBeginInitialize(&stru_1806D9630, 1u, &v21, 0LL) )
    DeleteCriticalSection(&stru_1806D9608);
  byte_1806D9638 = 1;
  if ( InitOnceBeginInitialize(&stru_1806D9668, 1u, &v22, 0LL) )
    DeleteCriticalSection(&stru_1806D9640);
  byte_1806D9670 = 1;
  if ( InitOnceBeginInitialize(&stru_1806D80D8, 1u, &v23, 0LL) )
    DeleteCriticalSection(&stru_1806D80B0);
  byte_1806D80E0 = 1;
  if ( InitOnceBeginInitialize(&stru_1806D8070, 1u, &v24, 0LL) )
    DeleteCriticalSection(&Parameter);
  byte_1806D8078 = 1;
  if ( hActCtx[0] != (HANDLE)-1LL )
  {
    ReleaseActCtx(hActCtx[0]);
    hActCtx[0] = (HANDLE)-1LL;
  }
  result = 1LL;
  if ( qword_1806D73B0 )
    qword_1806D73B0 = (HMODULE)-1LL;
  return result;
}
