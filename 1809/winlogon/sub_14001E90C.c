/*
 * XREFs of sub_14001E90C @ 0x14001E90C
 * Callers:
 *     sub_14000160C @ 0x14000160C (sub_14000160C.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 *     sub_140070E9C @ 0x140070E9C (sub_140070E9C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

_BOOL8 sub_14001E90C()
{
  SC_HANDLE v0; // rbx
  BOOL v1; // edi
  SC_HANDLE v2; // rax
  SC_HANDLE v3; // rsi
  DWORD pcbBytesNeeded; // [rsp+40h] [rbp-48h] BYREF
  BYTE Buffer[4]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+4Ch] [rbp-3Ch]

  v0 = 0LL;
  v1 = 0;
  v2 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
  v3 = v2;
  if ( v2 )
  {
    v0 = OpenServiceW(v2, L"UserManager", 4u);
    if ( v0 )
    {
      if ( QueryServiceStatusEx(v0, SC_STATUS_PROCESS_INFO, Buffer, 0x24u, &pcbBytesNeeded) )
        v1 = v7 == 4;
    }
  }
  if ( v0 )
    CloseServiceHandle(v0);
  if ( v3 )
    CloseServiceHandle(v3);
  return v1;
}
