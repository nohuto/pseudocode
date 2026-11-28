/*
 * XREFs of sub_180565A00 @ 0x180565A00
 * Callers:
 *     sub_18056606C @ 0x18056606C (sub_18056606C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     LocalFree @ 0x180112CEB (LocalFree.c)
 *     CreateFileW @ 0x180112CF7 (CreateFileW.c)
 *     CloseHandle @ 0x180112D03 (CloseHandle.c)
 *     ReadFile @ 0x180112D98 (ReadFile.c)
 *     SetFilePointer @ 0x18011377B (SetFilePointer.c)
 *     sub_1805652E0 @ 0x1805652E0 (sub_1805652E0.c)
 *     sub_1805653D0 @ 0x1805653D0 (sub_1805653D0.c)
 *     sub_180565488 @ 0x180565488 (sub_180565488.c)
 *     sub_1805654BC @ 0x1805654BC (sub_1805654BC.c)
 *     sub_180565540 @ 0x180565540 (sub_180565540.c)
 */

_DWORD *__fastcall sub_180565A00(LPCWSTR lpSrc)
{
  __int64 v1; // rsi
  _DWORD *v2; // rbx
  bool v3; // di
  HANDLE FileW; // rax
  void *v5; // r14
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // r15d
  int v9; // eax
  _WORD *v10; // rcx
  _WORD *v11; // rcx
  __int16 v12; // ax
  _WORD *v13; // rax
  _DWORD *v14; // rsi
  unsigned __int8 *v15; // rcx
  unsigned int i; // r13d
  unsigned __int64 v17; // r15
  __int64 v18; // rcx
  unsigned __int8 *v19; // rdx
  DWORD NumberOfBytesRead[2]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v22; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID lpBuffer[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Dest[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 260LL;
  v2 = 0LL;
  v22 = 0LL;
  v3 = 0;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_28;
  FileW = CreateFileW(Dest, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v5 = FileW;
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_28;
  v6 = sub_180565540(FileW);
  v8 = v6;
  if ( v6 != -1 )
  {
    v9 = sub_1800A6D5C(v7, 64, ((unsigned __int64)v6 << 6) + 1112, &v22);
    v2 = v22;
    if ( v9 >= 0 )
    {
      v10 = v22 + 1;
      v22[261] = v8;
      sub_180055790(v10, 260LL, (__int64)Dest);
      v11 = v2 + 131;
      do
      {
        if ( v1 == -2147483386 )
          break;
        v12 = *(_WORD *)((char *)v11 + (char *)&pszStart - (char *)(v2 + 131));
        if ( !v12 )
          break;
        *v11++ = v12;
        --v1;
      }
      while ( v1 );
      lpBuffer[0] = 0LL;
      v13 = v11 - 1;
      if ( v1 )
        v13 = v11;
      *v13 = 0;
      if ( is_mul_ok((unsigned int)v2[261], 0x10uLL)
        && (int)sub_1800A6D5C((unsigned int)v2[261], 64, 16LL * (unsigned int)v2[261], lpBuffer) >= 0 )
      {
        v14 = lpBuffer[0];
        if ( ReadFile(v5, lpBuffer[0], 16 * v2[261], NumberOfBytesRead, 0LL) )
        {
          v15 = (unsigned __int8 *)(16LL * (unsigned int)v2[261]);
          if ( (unsigned __int8 *)NumberOfBytesRead[0] == v15 )
          {
            v3 = 1;
            for ( i = 0; i < v2[261]; ++i )
            {
              if ( !v3 )
                break;
              v3 = 0;
              v17 = (unsigned __int64)i << 6;
              if ( (int)sub_1800A6D5C(
                          (__int64)v15,
                          64,
                          (unsigned int)v14[4 * i + 2],
                          (_DWORD *)((char *)v2 + v17 + 1064)) >= 0 )
              {
                *(_DWORD *)((char *)v2 + v17 + 1072) = v14[4 * i + 2];
                if ( SetFilePointer(v5, v14[4 * i + 3], 0LL, 0) != -1
                  && ReadFile(v5, *(LPVOID *)((char *)v2 + v17 + 1064), v14[4 * i + 2], NumberOfBytesRead, 0LL)
                  && NumberOfBytesRead[0] == v14[4 * i + 2] )
                {
                  if ( sub_180565488(*(_QWORD *)((char *)v2 + v17 + 1064)) )
                  {
                    if ( sub_1805654BC(v18) )
                    {
                      v19 = v15 + 16;
                      v3 = 1;
                      *(_DWORD *)((char *)v2 + v17 + 1048) = v15[19]
                                                           + ((v15[18] + ((v15[17] + (v15[16] << 8)) << 8)) << 8);
                      v15 = (unsigned __int8 *)(v15[23] + ((v15[22] + ((v15[21] + (v15[20] << 8)) << 8)) << 8));
                      *(_DWORD *)((char *)v2 + v17 + 1052) = (_DWORD)v15;
                      *(_QWORD *)&v2[16 * i + 272] = v19;
                    }
                  }
                  else
                  {
                    v3 = sub_1805652E0((__int64)v2 + v17 + 1048) != 0;
                  }
                }
              }
            }
            LocalFree(v14);
          }
        }
      }
    }
  }
  CloseHandle(v5);
  if ( !v3 )
  {
LABEL_28:
    sub_1805653D0(&v22);
    return v22;
  }
  return v2;
}
