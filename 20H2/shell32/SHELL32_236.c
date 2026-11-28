/*
 * XREFs of SHELL32_236 @ 0x1802752C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180275120 @ 0x180275120 (sub_180275120.c)
 */

_BOOL8 __fastcall SHELL32_236(__int64 TokenHandle, const WCHAR *a2)
{
  BOOL v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF
  _LUID Luid; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 )
    return 0LL;
  v4 = 0;
  if ( LookupPrivilegeValueW(0LL, a2, &Luid) && (int)sub_180275120(TokenHandle, v5, v6, &hMem) >= 0 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *(_DWORD *)hMem )
        break;
      v4 = Luid.LowPart == *((_DWORD *)hMem + 3 * v7 + 1) && Luid.HighPart == *((_DWORD *)hMem + 3 * v7 + 2);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( !v4 );
    LocalFree(hMem);
  }
  return v4;
}
