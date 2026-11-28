/*
 * XREFs of SHCreateDataFileForUser @ 0x18046D0DC
 * Callers:
 *     SHSetPictureIntoDataFileForUser @ 0x18046DAFC (SHSetPictureIntoDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHDeleteDataFileForUser @ 0x18046D5F0 (SHDeleteDataFileForUser.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180481DF0 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x180481F78 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

__int64 __fastcall SHCreateDataFileForUser(const unsigned __int16 *a1, __int64 a2, _QWORD *a3)
{
  int UserPicturePath; // ebx
  unsigned int v7; // edx
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  char *v18; // rdx
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  WCHAR v23; // r8
  WCHAR *v24; // rax
  HANDLE v25; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-478h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+48h] [rbp-470h] BYREF
  WCHAR FileName[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR StringSecurityDescriptor[264]; // [rsp+270h] [rbp-248h] BYREF

  UserPicturePath = -2147024809;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( a1 )
      {
        *a3 = 0LL;
        UserPicturePath = SHAcctAccountName2DataFileName(a1, StringSecurityDescriptor, (unsigned int)a3);
        if ( UserPicturePath >= 0 )
        {
          UserPicturePath = SHAcctGetUserPicturePath(FileName, v7);
          if ( UserPicturePath >= 0 )
          {
            v8 = FileName;
            v9 = 260LL;
            do
            {
              if ( !*v8 )
                break;
              ++v8;
              --v9;
            }
            while ( v9 );
            UserPicturePath = -2147024809;
            if ( v9 )
              UserPicturePath = 0;
            v10 = 260 - v9;
            if ( v9 )
            {
              v11 = &FileName[v10];
              if ( v10 != 260 )
              {
                v12 = 2147483646LL;
                v13 = (char *)((char *)L"\\" - (char *)v11);
                do
                {
                  if ( !v12 )
                    break;
                  v14 = *(WCHAR *)((char *)v11 + (_QWORD)v13);
                  if ( !v14 )
                    break;
                  *v11 = v14;
                  --v12;
                  ++v11;
                  --v9;
                }
                while ( v9 );
              }
              v15 = v11 - 1;
              UserPicturePath = -2147024774;
              if ( v9 )
              {
                v15 = v11;
                UserPicturePath = 0;
              }
              *v15 = 0;
            }
            if ( UserPicturePath >= 0 )
            {
              UserPicturePath = StringCchCatW(FileName, 260LL, (char *)StringSecurityDescriptor);
              if ( UserPicturePath >= 0 )
              {
                v16 = 260LL;
                v17 = FileName;
                do
                {
                  if ( !*v17 )
                    break;
                  ++v17;
                  --v16;
                }
                while ( v16 );
                UserPicturePath = -2147024809;
                v18 = 0LL;
                if ( v16 )
                  UserPicturePath = 0;
                v19 = 260 - v16;
                if ( v16 )
                {
                  v18 = (char *)(260 - v16);
                  v20 = &FileName[v19];
                  v21 = 260 - v19;
                  if ( 260 != v19 )
                  {
                    v22 = 2147483646LL;
                    v18 = (char *)((char *)L".dat" - (char *)v20);
                    do
                    {
                      if ( !v22 )
                        break;
                      v23 = *(WCHAR *)((char *)v20 + (_QWORD)v18);
                      if ( !v23 )
                        break;
                      *v20 = v23;
                      --v22;
                      ++v20;
                      --v21;
                    }
                    while ( v21 );
                  }
                  v24 = v20 - 1;
                  UserPicturePath = -2147024774;
                  if ( v21 )
                  {
                    v24 = v20;
                    UserPicturePath = 0;
                  }
                  *v24 = 0;
                }
                if ( UserPicturePath >= 0 )
                {
                  UserPicturePath = SHDeleteDataFileForUser(a1, v18);
                  if ( UserPicturePath >= 0 )
                  {
                    SecurityDescriptor = 0LL;
                    UserPicturePath = StringCchPrintfW(
                                        StringSecurityDescriptor,
                                        256LL,
                                        L"D:(A;;FA;;;SY)(A;;FA;;;BA)(A;;FRFWSD;;;%s)",
                                        a2);
                    if ( UserPicturePath >= 0 )
                    {
                      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
                              StringSecurityDescriptor,
                              1u,
                              &SecurityDescriptor,
                              0LL) )
                        UserPicturePath = ResultFromKnownLastError();
                      if ( UserPicturePath >= 0 )
                      {
                        *(&SecurityAttributes.nLength + 1) = 0;
                        *(&SecurityAttributes.bInheritHandle + 1) = 0;
                        SecurityAttributes.nLength = 24;
                        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
                        SecurityAttributes.bInheritHandle = 0;
                        v25 = CreateFileW(FileName, 2u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
                        if ( v25 == (HANDLE)-1LL )
                          UserPicturePath = ResultFromKnownLastError();
                        else
                          *a3 = v25;
                        LocalFree(SecurityDescriptor);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)UserPicturePath;
}
