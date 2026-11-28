/*
 * XREFs of sub_1800D67D0 @ 0x1800D67D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D6DC0 @ 0x1800D6DC0 (sub_1800D6DC0.c)
 *     sub_1800D71A8 @ 0x1800D71A8 (sub_1800D71A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CD7A8 @ 0x1801CD7A8 (sub_1801CD7A8.c)
 *     sub_1801D2D30 @ 0x1801D2D30 (sub_1801D2D30.c)
 *     sub_1801D75B4 @ 0x1801D75B4 (sub_1801D75B4.c)
 *     sub_180428848 @ 0x180428848 (sub_180428848.c)
 */

__int64 __fastcall sub_1800D67D0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v6; // esi
  LPVOID *v7; // r15
  DWORD v8; // ebx
  __int64 v9; // rdx
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rcx
  __int64 v15; // rcx
  WCHAR *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // r9
  WCHAR v20; // cx
  WCHAR *v21; // rax
  __int64 v22; // rax
  LPVOID *v23; // rbx
  __int64 v24; // rdi
  HANDLE hHandle; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[2]; // [rsp+78h] [rbp-90h] BYREF
  void *v28[3]; // [rsp+80h] [rbp-88h] BYREF
  _WORD v29[264]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806223F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
  if ( (int)sub_1800D71A8(a1, L"CDBurnNotify", &hHandle) >= 0 )
  {
    if ( !WaitForSingleObject(hHandle, 0) )
    {
      if ( !(unsigned int)sub_1800D6DC0()
        && !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
              0,
              0x20019u,
              &hKey) )
      {
        if ( !RegQueryInfoKeyA(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          v28[0] = 0LL;
          if ( is_mul_ok(cSubKeys[0], 8uLL) && (int)sub_1800A6F0C(cSubKeys[0], 1, 8LL * cSubKeys[0], v28) >= 0 )
          {
            v6 = 0;
            v7 = (LPVOID *)v28[0];
            v8 = 0;
            if ( cSubKeys[0] )
            {
              do
              {
                if ( RegEnumKeyW(hKey, v8, Name, 0x104u) )
                  break;
                v9 = 260LL;
                v10 = v29;
                do
                {
                  if ( v9 == -2147483386 )
                    break;
                  v11 = *(WCHAR *)((char *)v10 + (char *)L"\\\\?\\" - (char *)v29);
                  if ( !v11 )
                    break;
                  *v10++ = v11;
                  --v9;
                }
                while ( v9 );
                v12 = v10 - 1;
                if ( v9 )
                  v12 = v10;
                *v12 = 0;
                if ( v9 && (int)sub_18007B840(v29, 260LL, (__int64)Name) >= 0 )
                {
                  v13 = 260LL;
                  v14 = v29;
                  do
                  {
                    if ( !*v14 )
                      break;
                    ++v14;
                    --v13;
                  }
                  while ( v13 );
                  v15 = v13 ? 260 - v13 : 0LL;
                  if ( v13 )
                  {
                    v16 = &v29[v15];
                    v17 = 260 - v15;
                    if ( v15 != 260 )
                    {
                      v18 = 2147483646LL;
                      v19 = (char *)((char *)L"\\" - (char *)v16);
                      do
                      {
                        if ( !v18 )
                          break;
                        v20 = *(WCHAR *)((char *)v16 + (_QWORD)v19);
                        if ( !v20 )
                          break;
                        *v16 = v20;
                        --v18;
                        ++v16;
                        --v17;
                      }
                      while ( v17 );
                    }
                    v21 = v16 - 1;
                    if ( v17 )
                      v21 = v16;
                    *v21 = 0;
                    if ( v17 && (unsigned int)sub_1801D75B4(v29) )
                    {
                      v22 = v6++;
                      sub_1801D2D30(v29, &v7[v22]);
                    }
                  }
                }
                ++v8;
              }
              while ( v8 < cSubKeys[0] );
              if ( v6 && !(unsigned int)sub_1801CD7A8() )
              {
                v23 = v7;
                v24 = v6;
                do
                {
                  sub_180428848(*v23++);
                  --v24;
                }
                while ( v24 );
              }
            }
            sub_180076930(v7, v6);
          }
        }
        RegCloseKey(hKey);
      }
      ReleaseMutex(hHandle);
    }
    CloseHandle(hHandle);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v3, &stru_180620F60, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v28);
  return 0LL;
}
