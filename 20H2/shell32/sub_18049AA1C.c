/*
 * XREFs of sub_18049AA1C @ 0x18049AA1C
 * Callers:
 *     sub_18049A364 @ 0x18049A364 (sub_18049A364.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18049994C @ 0x18049994C (sub_18049994C.c)
 *     sub_180499C54 @ 0x180499C54 (sub_180499C54.c)
 */

__int64 __fastcall sub_18049AA1C(__int64 a1, __int64 a2, __int64 a3, LPCVOID *a4)
{
  signed int v7; // eax
  int v8; // ebx
  __int64 v9; // rcx
  HANDLE v10; // rdi
  int v11; // r8d
  HANDLE hFile; // [rsp+30h] [rbp-38h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-30h] BYREF

  v7 = sub_180499C54(a1, a2, 2, &hFile);
  v8 = v7;
  if ( v7 >= 0 )
  {
LABEL_7:
    v10 = hFile;
    NumberOfBytesWritten = 0;
    if ( WriteFile(hFile, a4, 0x18u, &NumberOfBytesWritten, 0LL) || (v8 = sub_180036360(), v8 >= 0) )
    {
      if ( WriteFile(v10, a4 + 3, 4u, &NumberOfBytesWritten, 0LL) )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v8 = sub_180036360();
      if ( v8 >= 0 )
      {
LABEL_12:
        v11 = *((_DWORD *)a4 + 6);
        if ( v11 )
        {
          if ( WriteFile(v10, a4[4], 2 * v11, &NumberOfBytesWritten, 0LL) )
            v8 = 0;
          else
            v8 = sub_180036360();
        }
      }
    }
    CloseHandle(v10);
    return (unsigned int)v8;
  }
  if ( v7 != -2147024713 && !PathIsDirectoryW(*(LPCWSTR *)(a1 + 48)) )
  {
    v8 = sub_18049994C(a1);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = sub_180499C54(v9, a2, 2, &hFile);
  }
  if ( v8 >= 0 )
    goto LABEL_7;
  return (unsigned int)v8;
}
