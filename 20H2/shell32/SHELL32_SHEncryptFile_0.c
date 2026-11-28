/*
 * XREFs of SHELL32_SHEncryptFile_0 @ 0x1803873C8
 * Callers:
 *     SHELL32_SHEncryptFile @ 0x1802AA0A0 (SHELL32_SHEncryptFile.c)
 *     sub_18036A970 @ 0x18036A970 (sub_18036A970.c)
 *     sub_18036A9B0 @ 0x18036A9B0 (sub_18036A9B0.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803875DC @ 0x1803875DC (sub_1803875DC.c)
 *     sub_18043B54C @ 0x18043B54C (sub_18043B54C.c)
 *     sub_18043B5FC @ 0x18043B5FC (sub_18043B5FC.c)
 *     sub_18043B960 @ 0x18043B960 (sub_18043B960.c)
 *     sub_18043BA40 @ 0x18043BA40 (sub_18043BA40.c)
 *     sub_18043BC24 @ 0x18043BC24 (sub_18043BC24.c)
 */

__int64 __fastcall SHELL32_SHEncryptFile_0(LPCWSTR pszPath, int a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  int v9; // eax
  __int64 v10; // rdx
  signed int v11; // r8d
  int v12; // ecx
  signed int v13; // eax
  int v14; // eax
  DWORD LastError; // ebx
  BOOL v16; // eax
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v19; // eax
  DWORD v20; // eax
  unsigned int v22; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v23[4]; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR v24; // [rsp+28h] [rbp-28h] BYREF
  int v25; // [rsp+30h] [rbp-20h]
  LPVOID lpMem; // [rsp+38h] [rbp-18h]

  v4 = 0;
  v24 = pszPath;
  lpMem = 0LL;
  v25 = 0;
  if ( a2 )
  {
    v9 = sub_18043B54C(&v24, &v22, v23);
    v11 = v9;
    if ( v9 >= 0 && (unsigned int)sub_18043BC24(v22, v10, (unsigned int)v9) )
    {
      if ( !a3 )
      {
        v13 = sub_18043B5FC(&v24, a4);
LABEL_13:
        v11 = v13;
        goto LABEL_15;
      }
      if ( v12 > 0 )
        v11 = (unsigned __int16)v12 | 0x80070000;
      else
        v11 = v12;
    }
  }
  else
  {
    v14 = sub_18043B960(&v24, &v22);
    v11 = v14;
    if ( v14 >= 0 && v22 )
    {
      if ( !a3 )
      {
        v13 = sub_18043BA40(&v24, a4, (unsigned int)v14);
        goto LABEL_13;
      }
      v11 = -2146893790;
    }
  }
LABEL_15:
  LastError = 0;
  if ( v11 >= 0 )
  {
    if ( a2 )
      v16 = EncryptFileW(pszPath);
    else
      v16 = DecryptFileW(pszPath, 0);
    v4 = v16;
    if ( !v16 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( FileAttributesW != -1
        && (FileAttributesW & 5) != 0
        && ((FileAttributesW & 4) == 0 || (unsigned int)sub_1803875DC(pszPath)) )
      {
        if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
              v19 = EncryptFileW(pszPath);
            else
              v19 = DecryptFileW(pszPath, 0);
            v4 = v19;
            v20 = GetLastError();
            LastError = v20;
            if ( v4 )
              break;
            if ( v20 != 32 )
              break;
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, FileAttributesW);
        }
      }
    }
  }
  else
  {
    LastError = v11;
  }
  SetLastError(LastError);
  sub_180111ECC(lpMem);
  return v4;
}
