/*
 * XREFs of WriteFilesByPathToZip @ 0x1801E9580
 * Callers:
 *     CreateZipFromDirectory @ 0x1801E8E88 (CreateZipFromDirectory.c)
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     free @ 0x18000C8D4 (free.c)
 *     _o_malloc_0 @ 0x18000C8EC (_o_malloc_0.c)
 *     wcscmp_0 @ 0x18002C3B7 (wcscmp_0.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     WriteDirectoryToZip @ 0x1801E9370 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801E9448 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801E9580 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x1801E9C7C (StringDuplicate.c)
 *     StringEquals @ 0x1801E9DC4 (StringEquals.c)
 *     StringLength @ 0x1801E9EB4 (StringLength.c)
 *     PathConcatenate @ 0x1801EA30C (PathConcatenate.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 */

__int64 __fastcall WriteFilesByPathToZip(__int64 a1, void *a2, void *a3, void *a4, int a5, int a6)
{
  void *v6; // r14
  void *v7; // r12
  WCHAR *v9; // r15
  void *v11; // rcx
  wchar_t *v12; // rsi
  WCHAR *v13; // r13
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  void *v19; // rdx
  void *v20; // rdi
  int v21; // eax
  signed int LastError; // eax
  int v23; // eax
  __int64 v24; // rdi
  unsigned int v25; // r15d
  _WORD *v26; // rax
  _WORD *v27; // r14
  __int64 v28; // r12
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  const WCHAR *v34; // rbx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rdi
  unsigned int v38; // r14d
  WCHAR *v39; // rax
  __int64 v40; // r12
  unsigned int v42; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v43; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t *v44; // [rsp+38h] [rbp-C8h]
  void *Src; // [rsp+40h] [rbp-C0h]
  void *Block; // [rsp+48h] [rbp-B8h]
  void *v47; // [rsp+50h] [rbp-B0h]
  WCHAR *v48; // [rsp+58h] [rbp-A8h]
  wchar_t *String1; // [rsp+60h] [rbp-A0h]
  HANDLE hFindFile; // [rsp+68h] [rbp-98h]
  void *v51; // [rsp+70h] [rbp-90h]
  void *v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  void *v54; // [rsp+88h] [rbp-78h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v51 = a3;
  v7 = a2;
  v52 = a2;
  v53 = a1;
  v9 = 0LL;
  v54 = a4;
  Src = 0LL;
  String1 = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  hFindFile = (HANDLE)-1LL;
  v12 = 0LL;
  v44 = 0LL;
  v13 = 0LL;
  Block = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( !a1 || !v7 || !a4 )
  {
    v15 = -2147024809;
    goto LABEL_62;
  }
  if ( !v6 )
  {
    v18 = StringDuplicate(v7);
    v15 = v18;
    if ( v18 < 0 )
    {
      v16 = (unsigned int)v18;
      goto LABEL_63;
    }
LABEL_11:
    v19 = a4;
    v20 = Src;
    v21 = PathConcatenate(Src, v19);
    v15 = v21;
    if ( v21 < 0 )
    {
      v16 = (unsigned int)v21;
      goto LABEL_63;
    }
    if ( !wcscmp_0(String1, L"\\\\?\\") )
    {
      v11 = String1;
      v47 = String1;
    }
    else
    {
      v23 = StringLength(L"\\\\?\\", &v43);
      if ( v23 < 0 || (v23 = StringLength(&pwsz, &v42), v23 < 0) )
      {
        v11 = v47;
      }
      else
      {
        v24 = v43;
        v25 = v42;
        v26 = o_malloc_0(2LL * (v42 + v43 + 2));
        v27 = v26;
        if ( !v26 )
        {
          v9 = v48;
          v15 = -2147024882;
          v14 = -2147024882;
          goto LABEL_6;
        }
        v28 = v24;
        memcpy_0(v26, L"\\\\?\\", 2 * v24);
        if ( (_DWORD)v24 && v27[(unsigned int)(v24 - 1)] != 92 )
        {
          v24 = (unsigned int)(v24 + 1);
          v27[v28] = 92;
        }
        memcpy_0(&v27[v24], &pwsz, 2LL * v25);
        LODWORD(v7) = (_DWORD)v52;
        v29 = (unsigned int)v24 + v25;
        v20 = Src;
        v23 = 0;
        v9 = v48;
        v27[v29] = 0;
        v11 = v27;
        v6 = v51;
        v47 = v11;
      }
      v15 = v23;
      if ( v23 < 0 )
      {
        v16 = (unsigned int)v23;
        goto LABEL_63;
      }
    }
    hFindFile = FindFirstFileW((LPCWSTR)v11, &FindFileData);
    if ( hFindFile != (HANDLE)-1LL )
    {
      v15 = 0;
      while ( 1 )
      {
        if ( !(unsigned int)StringEquals(FindFileData.cFileName, &pwsz)
          && !(unsigned int)StringEquals(FindFileData.cFileName, L".")
          && !(unsigned int)StringEquals(FindFileData.cFileName, L"..") )
        {
          v30 = PathConcatenate(v20, FindFileData.cFileName);
          v15 = v30;
          if ( v30 < 0 )
            goto LABEL_38;
          v32 = PathConcatenate(v6, FindFileData.cFileName);
          v15 = v32;
          if ( v32 < 0 )
          {
            LogErrorFxn(v33, (unsigned int)v32);
            v12 = v44;
            v13 = (WCHAR *)Block;
            goto LABEL_64;
          }
          v12 = v44;
          v13 = (WCHAR *)Block;
          if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
          {
            if ( a6 )
            {
              v30 = WriteFilesByPathToZip(v53, (_DWORD)v7, (_DWORD)Block, (_DWORD)v54, a5, a6);
              v15 = v30;
              if ( v30 < 0 )
              {
LABEL_38:
                LogErrorFxn(v31, (unsigned int)v30);
                v12 = v44;
                goto LABEL_64;
              }
            }
          }
          else
          {
            if ( !wcscmp_0(v44, L"\\\\?\\") )
            {
              v9 = (WCHAR *)v12;
            }
            else
            {
              v34 = &pwsz;
              if ( v12 )
                v34 = (const WCHAR *)v12;
              v35 = StringLength(L"\\\\?\\", &v43);
              if ( v35 >= 0 )
              {
                v35 = StringLength(v34, &v42);
                if ( v35 >= 0 )
                {
                  v37 = v43;
                  v38 = v42;
                  v39 = (WCHAR *)o_malloc_0(2LL * (v42 + v43 + 2));
                  v9 = v39;
                  if ( !v39 )
                  {
                    v9 = v48;
                    v15 = -2147024882;
                    v35 = -2147024882;
LABEL_59:
                    LogErrorFxn(v36, (unsigned int)v35);
                    v13 = (WCHAR *)Block;
                    goto LABEL_64;
                  }
                  v40 = v37;
                  memcpy_0(v39, L"\\\\?\\", 2 * v37);
                  if ( (_DWORD)v37 && v9[(unsigned int)(v37 - 1)] != 92 )
                  {
                    v37 = (unsigned int)(v37 + 1);
                    v9[v40] = 92;
                  }
                  if ( *v34 == 92 )
                  {
                    do
                    {
                      ++v34;
                      --v38;
                    }
                    while ( *v34 == 92 );
                    v42 = v38;
                  }
                  memcpy_0(&v9[v37], v34, 2LL * v38);
                  LODWORD(v7) = (_DWORD)v52;
                  v36 = (unsigned int)v37 + v38;
                  v20 = Src;
                  v35 = 0;
                  v6 = v51;
                  v9[v36] = 0;
                }
              }
              v15 = v35;
              if ( v35 < 0 )
                goto LABEL_59;
            }
            v14 = WriteFileByPathToZip(v53, v9, v13, a5);
            v15 = v14;
            if ( v14 < 0 )
              goto LABEL_6;
          }
          free(v12);
          free(v13);
          free(v9);
          v15 = 0;
          v12 = 0LL;
          v44 = 0LL;
          v13 = 0LL;
          Block = 0LL;
          v9 = 0LL;
          v48 = 0LL;
        }
        if ( !FindNextFileW(hFindFile, &FindFileData) )
          goto LABEL_64;
      }
    }
    LastError = GetLastError();
    v15 = LastError;
    if ( LastError > 0 )
      v15 = (unsigned __int16)LastError | 0x80070000;
LABEL_62:
    v16 = v15;
    goto LABEL_63;
  }
  v14 = WriteDirectoryToZip(a1, (WCHAR *)v6);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = PathConcatenate(v7, v6);
    v15 = v17;
    if ( v17 < 0 )
    {
      v16 = (unsigned int)v17;
      goto LABEL_63;
    }
    goto LABEL_11;
  }
LABEL_6:
  v16 = (unsigned int)v14;
LABEL_63:
  LogErrorFxn(v11, v16);
LABEL_64:
  free(Src);
  free(String1);
  free(v47);
  free(v12);
  free(v13);
  free(v9);
  if ( hFindFile != (HANDLE)-1LL )
    FindClose(hFindFile);
  return v15;
}
