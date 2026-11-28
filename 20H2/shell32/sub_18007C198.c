/*
 * XREFs of sub_18007C198 @ 0x18007C198
 * Callers:
 *     sub_18007B17C @ 0x18007B17C (sub_18007B17C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18007C198(DWORD dwProcessId, _WORD *a2)
{
  HANDLE v3; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  signed int LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v3, 0, ExeName, dwSize) )
      v5 = sub_180055790(a2, 2084LL, (__int64)ExeName);
    else
      v5 = -2147467259;
    CloseHandle(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v5;
}
