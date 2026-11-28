/*
 * XREFs of SHDeleteDataFileForUser @ 0x18050A984
 * Callers:
 *     SHCreateDataFileForUser @ 0x18050A468 (SHCreateDataFileForUser.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x18050A0E4 (-_TakeDeletePrivilegeOnFile@@YAJPEBG@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180520988 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180520B34 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHDeleteDataFileForUser(const unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  signed int UserPicturePath; // ebx
  unsigned int v4; // edx
  WCHAR *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  WCHAR *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  char *v11; // r9
  WCHAR v12; // ax
  WCHAR *v13; // rax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  __int64 v16; // rax
  WCHAR *v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rdx
  char *v20; // r8
  WCHAR v21; // ax
  WCHAR *v22; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v25[264]; // [rsp+230h] [rbp-228h] BYREF

  UserPicturePath = -2147024809;
  if ( a1 )
  {
    UserPicturePath = SHAcctAccountName2DataFileName(a1, v25, a3);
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
        UserPicturePath = v6 == 0 ? 0x80070057 : 0;
        if ( v6 )
          v7 = 260 - v6;
        else
          v7 = 0LL;
        if ( v6 )
        {
          v8 = &FileName[v7];
          v9 = 260 - v7;
          if ( v7 != 260 )
          {
            v10 = 2147483646LL;
            v11 = (char *)((char *)L"\\" - (char *)v8);
            do
            {
              if ( !v10 )
                break;
              v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
              if ( !v12 )
                break;
              *v8 = v12;
              --v10;
              ++v8;
              --v9;
            }
            while ( v9 );
          }
          v13 = v8 - 1;
          if ( v9 )
            v13 = v8;
          UserPicturePath = v9 == 0 ? 0x8007007A : 0;
          *v13 = 0;
        }
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = StringCchCatW(FileName, 260LL, (char *)v25);
          if ( UserPicturePath >= 0 )
          {
            v14 = 260LL;
            v15 = FileName;
            do
            {
              if ( !*v15 )
                break;
              ++v15;
              --v14;
            }
            while ( v14 );
            UserPicturePath = v14 == 0 ? 0x80070057 : 0;
            if ( v14 )
              v16 = 260 - v14;
            else
              v16 = 0LL;
            if ( v14 )
            {
              v17 = &FileName[v16];
              v18 = 260 - v16;
              if ( 260 != v16 )
              {
                v19 = 2147483646LL;
                v20 = (char *)((char *)L".dat" - (char *)v17);
                do
                {
                  if ( !v19 )
                    break;
                  v21 = *(WCHAR *)((char *)v17 + (_QWORD)v20);
                  if ( !v21 )
                    break;
                  *v17 = v21;
                  --v19;
                  ++v17;
                  --v18;
                }
                while ( v18 );
              }
              v22 = v17 - 1;
              if ( v18 )
                v22 = v17;
              UserPicturePath = v18 == 0 ? 0x8007007A : 0;
              *v22 = 0;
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
