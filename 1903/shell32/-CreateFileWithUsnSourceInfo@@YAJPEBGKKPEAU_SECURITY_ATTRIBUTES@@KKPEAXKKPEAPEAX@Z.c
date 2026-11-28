/*
 * XREFs of ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1804310BC
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180431348 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1804323D8 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x180421BB0 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z @ 0x180431F28 (-SetFileAttributesWithUsnSourceInfo@@YAJPEBGKKK@Z.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x1804323D8 (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 *     ?SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x180432718 (-SuccessResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     _anonymous_namespace_::_GetPrimaryStreamPath @ 0x180432BA0 (_anonymous_namespace_--_GetPrimaryStreamPath.c)
 */

__int64 __fastcall CreateFileWithUsnSourceInfo(
        wchar_t *Str,
        DWORD a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        signed int a5,
        DWORD dwFlagsAndAttributes,
        void *a7,
        char a8,
        unsigned int a9,
        void **a10)
{
  DWORD dwCreationDisposition; // r14d
  HANDLE FileW; // rax
  int v13; // edi
  unsigned int v14; // r8d
  int v15; // ebx
  HANDLE v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  HANDLE v19; // rax
  unsigned int v20; // r8d
  HANDLE v21; // rsi
  char *v22; // rcx
  unsigned __int16 *v27; // [rsp+50h] [rbp-49h]
  HANDLE hFile; // [rsp+60h] [rbp-39h] BYREF
  __int64 FileInformation; // [rsp+68h] [rbp-31h] BYREF
  __int64 v30; // [rsp+70h] [rbp-29h]
  __int64 v31; // [rsp+78h] [rbp-21h]
  __int128 v32; // [rsp+80h] [rbp-19h]

  dwCreationDisposition = a5 & 0x7FFFFFFF;
  hFile = 0LL;
  *a10 = (void *)-1LL;
  FileW = CreateFileW(Str, a2, a3, a4, a5 & 0x7FFFFFFF, dwFlagsAndAttributes, 0LL);
  v13 = SuccessResultFromWin32Handle(FileW, &hFile);
  v15 = v13;
  if ( v13 == -2147022976 )
  {
    if ( (dwFlagsAndAttributes & 0x200000) != 0 )
      goto LABEL_22;
    if ( dwCreationDisposition == 1 )
    {
      v13 = -2147024816;
    }
    else
    {
      if ( dwCreationDisposition != 2 && dwCreationDisposition != 5
        || SetPlaceholderReparsePointAndAttributes(Str, 0, v14) < 0 )
      {
        goto LABEL_16;
      }
      v16 = CreateFileW(Str, a2, a3, a4, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
      v13 = SuccessResultFromWin32Handle(v16, &hFile);
      v15 = v13;
      if ( v13 < 0 )
        SetPlaceholderReparsePointAndAttributes(Str, 1, v17);
    }
  }
  if ( v13 != -2147024891 )
    goto LABEL_16;
  if ( (a8 & 1) == 0 )
  {
LABEL_22:
    v22 = (char *)hFile;
    goto LABEL_23;
  }
  FileInformation = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
  v30 = -1LL;
  v31 = -1LL;
  if ( (int)anonymous_namespace_::_GetPrimaryStreamPath(Str) >= 0
    && SetFileAttributesWithUsnSourceInfo(v27, 0, v18, a9) >= 0 )
  {
    v19 = CreateFileW(Str, a2, a3, a4, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
    v13 = SuccessResultFromWin32Handle(v19, &hFile);
    v15 = v13;
    SetFileAttributesWithUsnSourceInfo(v27, 1u, v20, a9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&FileInformation);
LABEL_16:
  if ( v13 < 0 )
    goto LABEL_22;
  v21 = hFile;
  if ( (a8 & 2) != 0 )
  {
    FileInformation = 0LL;
    v30 = 0LL;
    v31 = -1LL;
    v32 = 0LL;
    if ( (int)SetUsnSourceInfo(hFile, a9) >= 0
      && !SetFileInformationByHandle(v21, FileBasicInfo, &FileInformation, 0x28u) )
    {
      ResultFromKnownLastError();
    }
  }
  v22 = 0LL;
  *a10 = v21;
LABEL_23:
  if ( v15 >= 0 )
    v15 = a5 < 0 ? v15 : 0;
  if ( v13 < 0 )
    v15 = v13;
  if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v22);
  return (unsigned int)v15;
}
