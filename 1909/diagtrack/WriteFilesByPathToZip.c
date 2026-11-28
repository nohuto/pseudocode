/*
 * XREFs of WriteFilesByPathToZip @ 0x1801F3844
 * Callers:
 *     CreateZipFromDirectory @ 0x1801F31C8 (CreateZipFromDirectory.c)
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     free @ 0x18000CA1C (free.c)
 *     _o_malloc_0 @ 0x18000CA34 (_o_malloc_0.c)
 *     wcscmp_0 @ 0x18002E157 (wcscmp_0.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     WriteDirectoryToZip @ 0x1801F3638 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3710 (WriteFileByPathToZip.c)
 *     WriteFilesByPathToZip @ 0x1801F3844 (WriteFilesByPathToZip.c)
 *     StringDuplicate @ 0x1801F3F10 (StringDuplicate.c)
 *     StringEquals @ 0x1801F4058 (StringEquals.c)
 *     StringLength @ 0x1801F4148 (StringLength.c)
 *     PathConcatenate @ 0x1801F459C (PathConcatenate.c)
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 */

__int64 __fastcall WriteFilesByPathToZip(__int64 a1, void *a2, WCHAR *a3)
{
  WCHAR *v3; // r12
  void *v4; // r13
  const WCHAR *v6; // rcx
  wchar_t *v7; // rdi
  void *v8; // rsi
  int v9; // eax
  int LastError; // ebx
  __int64 v11; // rdx
  void *v12; // r14
  const WCHAR *v13; // rbx
  __int64 v14; // r14
  unsigned int v15; // r12d
  WCHAR *v16; // rax
  const WCHAR *v17; // r15
  __int64 v18; // r15
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // r9d
  const WCHAR *v23; // rcx
  const WCHAR *v24; // rbx
  int v25; // eax
  __int64 v26; // rsi
  unsigned int v27; // r14d
  WCHAR *v28; // rax
  WCHAR *v29; // r15
  unsigned int v31; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-CCh] BYREF
  void *v33; // [rsp+38h] [rbp-C8h]
  void *Block; // [rsp+40h] [rbp-C0h]
  wchar_t *v35; // [rsp+48h] [rbp-B8h]
  void *Src; // [rsp+50h] [rbp-B0h]
  LPCWSTR lpFileName; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  wchar_t *String1; // [rsp+68h] [rbp-98h]
  HANDLE hFindFile; // [rsp+70h] [rbp-90h]
  WCHAR *v41; // [rsp+78h] [rbp-88h]
  void *v42; // [rsp+80h] [rbp-80h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF

  v3 = a3;
  v41 = a3;
  v4 = a2;
  v42 = a2;
  v38 = a1;
  Src = 0LL;
  String1 = 0LL;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  hFindFile = (HANDLE)-1LL;
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  Block = 0LL;
  lpFileName = 0LL;
  v33 = 0LL;
  if ( !a1 || !v4 )
  {
    LastError = -2147024809;
LABEL_63:
    v11 = (unsigned int)LastError;
    goto LABEL_64;
  }
  if ( v3 )
  {
    v9 = WriteDirectoryToZip(a1, v3);
    LastError = v9;
    if ( v9 < 0 )
    {
LABEL_5:
      v11 = (unsigned int)v9;
LABEL_64:
      LogErrorFxn(v6, v11);
      goto LABEL_65;
    }
    v9 = PathConcatenate(v4, v3);
  }
  else
  {
    v9 = StringDuplicate(v4);
  }
  LastError = v9;
  if ( v9 < 0 )
    goto LABEL_5;
  v12 = Src;
  v9 = PathConcatenate(Src, (void *)L"*");
  LastError = v9;
  if ( v9 < 0 )
    goto LABEL_5;
  LastError = 0;
  if ( !wcscmp_0(String1, L"\\\\?\\") )
  {
    v6 = (const WCHAR *)String1;
    lpFileName = (LPCWSTR)String1;
  }
  else
  {
    v13 = &pwsz;
    v9 = StringLength(L"\\\\?\\", &v32);
    if ( v9 < 0 || (v9 = StringLength(&pwsz, &v31), v9 < 0) )
    {
      v6 = lpFileName;
    }
    else
    {
      v14 = v32;
      v15 = v31;
      v16 = (WCHAR *)o_malloc_0(2LL * (v31 + v32 + 2));
      v17 = v16;
      if ( !v16 )
      {
        LastError = -2147024882;
        v9 = -2147024882;
        goto LABEL_5;
      }
      memcpy_0(v16, L"\\\\?\\", 2 * v14);
      if ( (_DWORD)v14 && v17[(unsigned int)(v14 - 1)] != 92 )
      {
        v17[v14] = 92;
        v14 = (unsigned int)(v14 + 1);
      }
      while ( *v13 == 92 )
      {
        ++v13;
        --v15;
      }
      memcpy_0((void *)&v17[v14], v13, 2LL * v15);
      v6 = v17;
      lpFileName = v17;
      v17[(unsigned int)v14 + v15] = 0;
      v9 = 0;
      v12 = Src;
      v3 = v41;
      v4 = v42;
    }
    LastError = v9;
    if ( v9 < 0 )
      goto LABEL_5;
    LastError = 0;
  }
  hFindFile = FindFirstFileW(v6, &FindFileData);
  if ( hFindFile == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_63;
  }
  v18 = v38;
  while ( 1 )
  {
    if ( (unsigned int)StringEquals(FindFileData.cFileName, &pwsz)
      || (unsigned int)StringEquals(FindFileData.cFileName, L".")
      || (unsigned int)StringEquals(FindFileData.cFileName, L"..") )
    {
      goto LABEL_56;
    }
    LastError = PathConcatenate(v12, FindFileData.cFileName);
    if ( LastError < 0 )
      goto LABEL_36;
    v20 = PathConcatenate(v3, FindFileData.cFileName);
    LastError = v20;
    if ( v20 < 0 )
      break;
    v7 = v35;
    if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
    {
      v8 = Block;
      LastError = WriteFilesByPathToZip(v18, v4, Block);
      if ( LastError < 0 )
      {
LABEL_36:
        LogErrorFxn(v19, (unsigned int)LastError);
        v7 = v35;
        goto LABEL_65;
      }
    }
    else
    {
      if ( !wcscmp_0(v35, L"\\\\?\\") )
      {
        v23 = (const WCHAR *)v7;
        v33 = v7;
      }
      else
      {
        v24 = &pwsz;
        if ( v7 )
          v24 = (const WCHAR *)v7;
        v25 = StringLength(L"\\\\?\\", &v32);
        if ( v25 < 0 || (v25 = StringLength(v24, &v31), v25 < 0) )
        {
          v23 = (const WCHAR *)v33;
        }
        else
        {
          v26 = v32;
          v27 = v31;
          v28 = (WCHAR *)o_malloc_0(2LL * (v31 + v32 + 2));
          v29 = v28;
          if ( !v28 )
          {
            LastError = -2147024882;
            v25 = -2147024882;
LABEL_59:
            LogErrorFxn(v23, (unsigned int)v25);
            goto LABEL_61;
          }
          memcpy_0(v28, L"\\\\?\\", 2 * v26);
          if ( (_DWORD)v26 && v29[(unsigned int)(v26 - 1)] != 92 )
          {
            v29[v26] = 92;
            v26 = (unsigned int)(v26 + 1);
          }
          if ( *v24 == 92 )
          {
            do
            {
              ++v24;
              --v27;
            }
            while ( *v24 == 92 );
            v31 = v27;
          }
          memcpy_0(&v29[v26], v24, 2LL * v27);
          v23 = v29;
          v33 = v29;
          v29[(unsigned int)v26 + v27] = 0;
          v25 = 0;
          v12 = Src;
          v3 = v41;
        }
        LastError = v25;
        if ( v25 < 0 )
          goto LABEL_59;
      }
      v8 = Block;
      LastError = WriteFileByPathToZip(v38, v23, (WCHAR *)Block, v22);
      if ( LastError < 0 )
        goto LABEL_63;
      v18 = v38;
    }
    free(v7);
    free(v8);
    free(v33);
    LastError = 0;
    v7 = 0LL;
    v35 = 0LL;
    v8 = 0LL;
    Block = 0LL;
    v33 = 0LL;
LABEL_56:
    if ( !FindNextFileW(hFindFile, &FindFileData) )
      goto LABEL_65;
  }
  LogErrorFxn(v21, (unsigned int)v20);
  v7 = v35;
LABEL_61:
  v8 = Block;
LABEL_65:
  free(Src);
  free(String1);
  free((void *)lpFileName);
  free(v7);
  free(v8);
  free(v33);
  if ( hFindFile != (HANDLE)-1LL )
    FindClose(hFindFile);
  return (unsigned int)LastError;
}
