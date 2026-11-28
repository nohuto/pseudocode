/*
 * XREFs of sub_180445CC0 @ 0x180445CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180447998 @ 0x180447998 (sub_180447998.c)
 */

__int64 __fastcall sub_180445CC0(__int64 a1, const void *a2, unsigned int a3, DWORD *a4)
{
  __int64 v5; // rbp
  signed int v8; // ebx
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-50h] BYREF

  NumberOfBytesWritten = 0;
  v5 = a3;
  v8 = sub_180447998();
  if ( v8 >= 0 )
  {
    if ( WriteFile(*(HANDLE *)(a1 + 16), a2, v5, &NumberOfBytesWritten, (LPOVERLAPPED)(a1 + 24))
      || GetLastError() == 997
      && GetOverlappedResult(*(HANDLE *)(a1 + 16), (LPOVERLAPPED)(a1 + 24), &NumberOfBytesWritten, 1) )
    {
      *(_QWORD *)(a1 + 40) += v5;
      if ( (_DWORD)v5 != NumberOfBytesWritten )
        v8 = 1;
    }
    else
    {
      v8 = sub_180036360();
    }
  }
  if ( a4 )
    *a4 = NumberOfBytesWritten;
  return (unsigned int)v8;
}
