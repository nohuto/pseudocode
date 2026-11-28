/*
 * XREFs of SHDeleteDataFileForUser @ 0x1804E1F88
 * Callers:
 *     SHCreateDataFileForUser @ 0x1804E1A50 (SHCreateDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804E16D0 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804F7568 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804F7714 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(const unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  int UserPicturePath; // ebx
  unsigned int v4; // edx
  WCHAR *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  WCHAR *v8; // rdx
  __int64 v9; // rax
  char *v10; // r8
  WCHAR v11; // r9
  WCHAR *v12; // rax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // rax
  WCHAR *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rax
  char *v19; // rdx
  WCHAR v20; // r8
  WCHAR *v21; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v24[264]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v24, a3);
    if ( UserPicturePath >= 0 )
    {
      UserPicturePath = SHAcctGetUserPicturePath(FileName, v4);
      if ( UserPicturePath >= 0 )
      {
        v5 = FileName;
        v6 = 260LL;
        do
        {
          if ( !*v5 )
            break;
          ++v5;
          --v6;
        }
        while ( v6 );
        UserPicturePath = -2147024809;
        if ( v6 )
          UserPicturePath = 0;
        v7 = 260 - v6;
        if ( v6 )
        {
          v8 = &FileName[v7];
          if ( v7 != 260 )
          {
            v9 = 2147483646LL;
            v10 = (char *)((char *)L"\\" - (char *)v8);
            do
            {
              if ( !v9 )
                break;
              v11 = *(WCHAR *)((char *)v8 + (_QWORD)v10);
              if ( !v11 )
                break;
              *v8 = v11;
              --v9;
              ++v8;
              --v6;
            }
            while ( v6 );
          }
          v12 = v8 - 1;
          UserPicturePath = -2147024774;
          if ( v6 )
          {
            v12 = v8;
            UserPicturePath = 0;
          }
          *v12 = 0;
        }
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, (char *)v24);
          if ( UserPicturePath >= 0 )
          {
            v13 = 260LL;
            v14 = FileName;
            do
            {
              if ( !*v14 )
                break;
              ++v14;
              --v13;
            }
            while ( v13 );
            UserPicturePath = -2147024809;
            if ( v13 )
              UserPicturePath = 0;
            v15 = 260 - v13;
            if ( v13 )
            {
              v16 = &FileName[v15];
              v17 = 260 - v15;
              if ( 260 != v15 )
              {
                v18 = 2147483646LL;
                v19 = (char *)((char *)L".dat" - (char *)v16);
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
              UserPicturePath = -2147024774;
              if ( v17 )
              {
                v21 = v16;
                UserPicturePath = 0;
              }
              *v21 = 0;
            }
            if ( UserPicturePath >= 0 && !DeleteFileW(FileName) && GetLastError() != 2 )
            {
              UserPicturePath = _TakeDeletePrivilegeOnFile(FileName);
              if ( UserPicturePath >= 0 && !DeleteFileW(FileName) )
                return (unsigned int)ResultFromKnownLastError();
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
