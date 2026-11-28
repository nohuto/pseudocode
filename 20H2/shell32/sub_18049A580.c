/*
 * XREFs of sub_18049A580 @ 0x18049A580
 * Callers:
 *     sub_180031BAC @ 0x180031BAC (sub_180031BAC.c)
 *     sub_1804989E0 @ 0x1804989E0 (sub_1804989E0.c)
 *     sub_1804993B0 @ 0x1804993B0 (sub_1804993B0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180499C54 @ 0x180499C54 (sub_180499C54.c)
 *     sub_18049A09C @ 0x18049A09C (sub_18049A09C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18049A580(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  DWORD v7; // edi
  void *v8; // rbx
  void *v9; // rdi
  void *v10; // rcx
  HANDLE hFile; // [rsp+30h] [rbp-D0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID lpBuffer[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Buffer[544]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = sub_180499C54(a1, a2, 1, &hFile);
  if ( v4 >= 0 )
  {
    NumberOfBytesRead = 0;
    if ( !ReadFile(hFile, a3, 0x18u, &NumberOfBytesRead, 0LL) )
    {
      v4 = sub_180036360();
      if ( v4 < 0 )
        goto LABEL_26;
    }
    if ( NumberOfBytesRead == 24 && *(_DWORD *)a3 )
    {
      v4 = 0;
      if ( *(_DWORD *)a3 != 1 )
      {
        if ( *(_DWORD *)a3 == 2 )
        {
          v5 = a3 + 3;
          if ( ReadFile(hFile, a3 + 3, 4u, &NumberOfBytesRead, 0LL) || (v4 = sub_180036360(), v4 >= 0) )
          {
            if ( *v5 )
            {
              lpBuffer[0] = 0LL;
              v4 = sub_1800A6EE0(v6, 1u, (unsigned int)*v5, lpBuffer);
              if ( v4 < 0 )
              {
                v8 = lpBuffer[0];
              }
              else
              {
                v7 = 2 * *v5;
                v8 = lpBuffer[0];
                if ( ReadFile(hFile, lpBuffer[0], v7, &NumberOfBytesRead, 0LL) || (v4 = sub_180036360(), v4 >= 0) )
                {
                  if ( NumberOfBytesRead == v7 )
                  {
                    v4 = 0;
                    v9 = v8;
                    v8 = 0LL;
                    lpBuffer[0] = 0LL;
                    v10 = (void *)a3[4];
                    a3[4] = 0LL;
                    CoTaskMemFree(v10);
                    a3[4] = v9;
                  }
                  else
                  {
                    v4 = -2147467259;
                  }
                }
              }
              CoTaskMemFree(v8);
            }
          }
        }
        goto LABEL_26;
      }
      if ( SetFilePointer(hFile, 0, 0LL, 0) == -1 && (v4 = sub_180036360(), v4 < 0)
        || !ReadFile(hFile, Buffer, 0x220u, &NumberOfBytesRead, 0LL) && (v4 = sub_180036360(), v4 < 0) )
      {
LABEL_26:
        CloseHandle(hFile);
        return (unsigned int)v4;
      }
      if ( NumberOfBytesRead == 544 )
      {
        v4 = 0;
        sub_18049A09C((__int64)Buffer, (__int64)a3);
        goto LABEL_26;
      }
    }
    v4 = -2147467259;
    goto LABEL_26;
  }
  return (unsigned int)v4;
}
