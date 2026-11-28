/*
 * XREFs of sub_180281250 @ 0x180281250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18027F720 @ 0x18027F720 (sub_18027F720.c)
 *     sub_1802800B8 @ 0x1802800B8 (sub_1802800B8.c)
 */

int __fastcall sub_180281250(__int64 a1)
{
  _OVERLAPPED *lpOverlapped; // rsi
  char v3; // di
  int result; // eax
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-18h] BYREF

  lpOverlapped = (_OVERLAPPED *)(a1 + 2264);
  v3 = 0;
  if ( GetOverlappedResult(*(HANDLE *)(a1 + 192), (LPOVERLAPPED)(a1 + 2264), &NumberOfBytesTransferred, 0)
    && !NumberOfBytesTransferred
    && lpOverlapped->Internal == 268 )
  {
    *(_BYTE *)(a1 + 2256) = 1;
  }
  else
  {
    v3 = sub_18027F720(a1);
  }
  ResetEvent(*(HANDLE *)(a1 + 112));
  *(_BYTE *)(a1 + 2320) = 0;
  if ( !v3 )
  {
    result = ReadDirectoryChangesW(
               *(HANDLE *)(a1 + 192),
               (LPVOID)(a1 + 200),
               0x800u,
               *(_BYTE *)(a1 + 108) != 0,
               *(_DWORD *)(a1 + 184),
               0LL,
               lpOverlapped,
               0LL);
    if ( result )
    {
      *(_BYTE *)(a1 + 2320) = 1;
      return result;
    }
    *(_DWORD *)(a1 + 136) = GetLastError();
  }
  return sub_1802800B8(a1, 1);
}
