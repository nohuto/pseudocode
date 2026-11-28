/*
 * XREFs of SHGetPictureFromDataFileForUser @ 0x1804F7784
 * Callers:
 *     SHGetUserPictureBytes @ 0x1804E21C0 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804F7568 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     ?SHAcctGetUserPicturePath@@YAJPEAGK@Z @ 0x1804F7714 (-SHAcctGetUserPicturePath@@YAJPEAGK@Z.c)
 */

signed int __fastcall SHGetPictureFromDataFileForUser(char *a1, _QWORD *a2, DWORD *a3)
{
  signed int result; // eax
  WCHAR *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  int v9; // edx
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rax
  char *v13; // r8
  WCHAR v14; // r9
  WCHAR *v15; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  char *v22; // rdx
  WCHAR v23; // r8
  WCHAR *v24; // rax
  HANDLE FileW; // rax
  void *v26; // rbp
  DWORD FileSize; // eax
  DWORD v28; // edi
  void *v29; // rcx
  int v30; // ebx
  void *v31; // rsi
  signed int LastError; // eax
  DWORD FileSizeHigh; // [rsp+40h] [rbp-468h] BYREF
  DWORD NumberOfBytesRead; // [rsp+44h] [rbp-464h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-460h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-458h] BYREF
  char v37[528]; // [rsp+260h] [rbp-248h] BYREF

  result = SHAcctAccountName2DataFileName(a1, v37);
  if ( result >= 0 )
  {
    result = SHAcctGetUserPicturePath(FileName);
    if ( result >= 0 )
    {
      v6 = FileName;
      v7 = 260LL;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v7;
      }
      while ( v7 );
      v8 = -2147024809;
      v9 = -2147024809;
      if ( v7 )
        v9 = 0;
      v10 = 260 - v7;
      if ( v7 )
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
            --v7;
          }
          while ( v7 );
        }
        v15 = v11 - 1;
        if ( v7 )
          v15 = v11;
        v9 = -2147024774;
        if ( v7 )
          v9 = 0;
        *v15 = 0;
      }
      if ( v9 < 0 )
      {
        return v9;
      }
      else
      {
        result = StringCchCatW(FileName, 260LL, v37);
        if ( result >= 0 )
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
          if ( v16 )
            v8 = 0;
          v18 = 260 - v16;
          if ( v16 )
          {
            v19 = &FileName[v18];
            v20 = 260 - v18;
            if ( 260 != v18 )
            {
              v21 = 2147483646LL;
              v22 = (char *)((char *)L".dat" - (char *)v19);
              do
              {
                if ( !v21 )
                  break;
                v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
                if ( !v23 )
                  break;
                *v19 = v23;
                --v21;
                ++v19;
                --v20;
              }
              while ( v20 );
            }
            v24 = v19 - 1;
            v8 = -2147024774;
            if ( v20 )
            {
              v24 = v19;
              v8 = 0;
            }
            *v24 = 0;
          }
          if ( v8 < 0 )
          {
            return v8;
          }
          else
          {
            FileW = CreateFileW(FileName, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
            v26 = FileW;
            if ( FileW == (HANDLE)-1LL )
            {
              result = GetLastError();
              if ( result > 0 )
                return (unsigned __int16)result | 0x80070000;
            }
            else
            {
              FileSizeHigh = 0;
              FileSize = GetFileSize(FileW, &FileSizeHigh);
              v28 = FileSize;
              if ( FileSizeHigh || (v29 = (void *)(FileSize - 1), (unsigned int)v29 > 0xFFFFFFFD) )
              {
                v30 = -2147023890;
              }
              else
              {
                v30 = CTLocalAllocPolicy::Alloc(v29, 64, FileSize, &lpBuffer);
                if ( v30 >= 0 )
                {
                  v31 = lpBuffer;
                  if ( ReadFile(v26, lpBuffer, v28, &NumberOfBytesRead, 0LL) )
                  {
                    if ( NumberOfBytesRead == v28 )
                    {
                      *a2 = v31;
                      v31 = 0LL;
                      *a3 = v28;
                    }
                    else
                    {
                      v30 = -2147467259;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v30 = LastError;
                    if ( LastError > 0 )
                      v30 = (unsigned __int16)LastError | 0x80070000;
                  }
                  LocalFree(v31);
                }
              }
              CloseHandle(v26);
              return v30;
            }
          }
        }
      }
    }
  }
  return result;
}
