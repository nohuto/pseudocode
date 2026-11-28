/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800369D4
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180039C78 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800357A0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180036104 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18004364C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180059454 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, unsigned __int16 *a2)
{
  int v4; // ebx
  __int64 v5; // r14
  unsigned __int64 v6; // rax
  void *v7; // rax
  void *v8; // rcx
  void *v9; // rbx
  HANDLE FileW; // rax
  wil::details *v11; // rcx
  char *v12; // r14
  void *v13; // rsi
  const char *v15; // r9
  int v16; // eax
  void *v17; // rax
  void *v18; // rdx
  void *v19; // rbx
  unsigned int v20; // eax
  DWORD nFileSizeLow; // edx
  __int64 v22; // rdx
  DWORD LastError; // ebx
  __int64 v24; // rdx
  DWORD NumberOfBytesRead[2]; // [rsp+40h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !a2 )
  {
    v4 = -2147467261;
    v22 = 221LL;
    goto LABEL_42;
  }
  v4 = StringCchLengthW(a2, 0x7FFFFFFFuLL, (unsigned __int64 *)NumberOfBytesRead);
  if ( v4 < 0 )
  {
    v22 = 223LL;
    goto LABEL_42;
  }
  v5 = *(_QWORD *)NumberOfBytesRead + 1LL;
  v6 = 2 * (*(_QWORD *)NumberOfBytesRead + 1LL);
  if ( !is_mul_ok(*(_QWORD *)NumberOfBytesRead + 1LL, 2uLL) )
    v6 = -1LL;
  v7 = operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (void *)*((_QWORD *)this + 2);
  v9 = v7;
  if ( v7 != v8 )
  {
    operator delete[](v8);
    v8 = v9;
    *((_QWORD *)this + 2) = v9;
  }
  if ( !v8 )
  {
    v4 = -2147024882;
    v22 = 226LL;
    goto LABEL_42;
  }
  v4 = StringCchCopyW((char *)v8, v5, (char *)a2);
  if ( v4 < 0 )
  {
    v22 = 228LL;
    goto LABEL_42;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v12 = (char *)*((_QWORD *)this + 3);
  v13 = FileW;
  if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v12);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = v13;
  if ( v13 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr(v11);
  if ( !GetFileInformationByHandle(v13, &FileInformation) )
  {
    v24 = 234LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v24,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( FileInformation.nFileSizeHigh )
  {
    v4 = -2147024809;
    v22 = 237LL;
    goto LABEL_42;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, NumberOfBytesRead, 0LL) )
  {
    v24 = 239LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v24,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( NumberOfBytesRead[0] != 24 )
  {
    v4 = -2147024809;
    v22 = 240LL;
    goto LABEL_42;
  }
  v16 = *((_DWORD *)this + 9);
  if ( !v16 )
  {
    v4 = -2147024809;
    v22 = 244LL;
    goto LABEL_42;
  }
  if ( v16 == 1 )
  {
    if ( *((_DWORD *)this + 8) == 24 )
      goto LABEL_30;
    v4 = -2147024809;
    v22 = 247LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, NumberOfBytesRead, 0LL) )
  {
    v24 = 253LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v24,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( NumberOfBytesRead[0] != 8 )
  {
    v4 = -2147024809;
    v22 = 254LL;
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 9) < 3u )
    goto LABEL_30;
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, NumberOfBytesRead, 0LL) )
  {
    v24 = 258LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v24,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( NumberOfBytesRead[0] != 664 )
  {
    v4 = -2147024809;
    v22 = 259LL;
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 9) < 4u )
    goto LABEL_30;
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, NumberOfBytesRead, 0LL) )
  {
    v24 = 263LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v24,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( NumberOfBytesRead[0] != 8 )
  {
    v4 = -2147024809;
    v22 = 264LL;
    goto LABEL_42;
  }
  if ( *((_DWORD *)this + 9) >= 5u )
  {
    if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, NumberOfBytesRead, 0LL) )
    {
      v24 = 268LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v24,
               (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v15);
    }
    if ( NumberOfBytesRead[0] != 4 )
    {
      v4 = -2147024809;
      v22 = 269LL;
      goto LABEL_42;
    }
  }
LABEL_30:
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v4 = -2147024809;
    v22 = 275LL;
    goto LABEL_42;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v4 = -2147024809;
    v22 = 276LL;
    goto LABEL_42;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    v4 = -2147418113;
    v22 = 279LL;
    goto LABEL_42;
  }
  v17 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  v18 = (void *)*((_QWORD *)this + 93);
  v19 = v17;
  if ( v17 != v18 )
  {
    operator delete[](*((void **)this + 93));
    v18 = v19;
    *((_QWORD *)this + 93) = v19;
  }
  if ( !v18 )
  {
    v4 = -2147024882;
    v22 = 282LL;
    goto LABEL_42;
  }
  if ( ReadFile(*((HANDLE *)this + 3), v18, *((_DWORD *)this + 12), NumberOfBytesRead, 0LL) )
  {
    v20 = *((_DWORD *)this + 12);
    if ( NumberOfBytesRead[0] == v20 )
    {
      nFileSizeLow = FileInformation.nFileSizeLow;
      *((_DWORD *)this + 200) = v20 / *((_DWORD *)this + 13);
      v4 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
      if ( v4 >= 0 )
        return 0LL;
      v22 = 290LL;
    }
    else
    {
      v4 = -2147024809;
      v22 = 286LL;
    }
    goto LABEL_42;
  }
  v24 = 285LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v24,
           (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v15);
}
