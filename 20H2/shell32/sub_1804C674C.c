/*
 * XREFs of sub_1804C674C @ 0x1804C674C
 * Callers:
 *     sub_1804C8A88 @ 0x1804C8A88 (sub_1804C8A88.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C3168 @ 0x1804C3168 (sub_1804C3168.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C674C(LPCWSTR lpFileName, __int64 a2, ACCESS_MASK a3, DWORD *a4)
{
  unsigned int v7; // edi
  __int64 v8; // rcx
  int v9; // ebx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-48h] BYREF
  DWORD nLengthNeeded; // [rsp+38h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-38h] BYREF

  v7 = 1;
  nLengthNeeded = 0;
  if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) )
  {
    v9 = sub_180036360();
    if ( v9 == -2147024774 )
    {
      pSecurityDescriptor = 0LL;
      v9 = sub_1800A6D5C(v8, 64, nLengthNeeded, &pSecurityDescriptor);
      if ( v9 >= 0 )
      {
        if ( GetFileSecurityW(lpFileName, 7u, pSecurityDescriptor, nLengthNeeded, &nLengthNeeded) )
        {
          hObject = (HANDLE)-1LL;
          v9 = sub_1804C3168(&hObject, pSecurityDescriptor, a3, a4);
          if ( hObject != (HANDLE)-1LL )
            CloseHandle(hObject);
        }
        else
        {
          v9 = sub_180036360();
        }
        LocalFree(pSecurityDescriptor);
      }
    }
    if ( v9 == -2147024891 )
      return 1;
    return (unsigned int)v9;
  }
  return v7;
}
