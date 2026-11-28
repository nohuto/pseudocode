/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x180045898
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800457D8 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18004252C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180044680 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180045C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

signed int __fastcall CQueryKnownGameList::RuntimeClassInitialize(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  signed int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  void *v10; // rax
  void *v11; // rcx
  void *v12; // rbx
  HANDLE FileW; // rax
  __int64 v14; // rdx
  wil::details *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  char *v18; // r14
  void *v19; // rsi
  const char *v20; // r9
  int v21; // eax
  void *v22; // rax
  void *v23; // rdx
  void *v24; // rbx
  unsigned int v25; // eax
  DWORD nFileSizeLow; // edx
  int v27; // eax
  __int64 v29; // rdx
  DWORD LastError; // ebx
  __int64 v31; // rdx
  __int64 v32; // rdx
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+50h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( !a2 )
  {
    v6 = -2147467261;
    v29 = 225LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v6);
    return v6;
  }
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = 0x7FFFFFFF - v5;
  else
    v7 = 0LL;
  if ( !v5 )
  {
    v29 = 227LL;
    goto LABEL_49;
  }
  v8 = v7 + 1;
  v9 = 2 * (v7 + 1);
  if ( !is_mul_ok(v7 + 1, 2uLL) )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (void *)*((_QWORD *)this + 2);
  v12 = v10;
  if ( v10 != v11 )
  {
    operator delete[](v11);
    v11 = v12;
    *((_QWORD *)this + 2) = v12;
  }
  if ( !v11 )
  {
    v6 = -2147024882;
    v29 = 230LL;
    goto LABEL_49;
  }
  v6 = StringCchCopyW((unsigned __int16 *)v11, v8, a2);
  if ( v6 < 0 )
  {
    v29 = 232LL;
    goto LABEL_49;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v18 = (char *)*((_QWORD *)this + 3);
  v19 = FileW;
  if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v18);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = v19;
  if ( v19 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr(v15, v14, v16, v17);
  if ( !GetFileInformationByHandle(v19, &FileInformation) )
  {
    v31 = 238LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v31,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v20);
  }
  if ( FileInformation.nFileSizeHigh )
  {
    v32 = 241LL;
    goto LABEL_59;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, &NumberOfBytesRead, 0LL) )
  {
    v31 = 243LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v31,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v20);
  }
  if ( NumberOfBytesRead != 24 )
  {
    v32 = 244LL;
    goto LABEL_59;
  }
  v21 = *((_DWORD *)this + 9);
  if ( !v21 )
  {
    v32 = 248LL;
    goto LABEL_59;
  }
  if ( v21 == 1 )
  {
    if ( *((_DWORD *)this + 8) != 24 )
    {
      v32 = 251LL;
      goto LABEL_59;
    }
  }
  else
  {
    if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, &NumberOfBytesRead, 0LL) )
    {
      v31 = 257LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v31,
               (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v20);
    }
    if ( NumberOfBytesRead != 8 )
    {
      v32 = 258LL;
      goto LABEL_59;
    }
    if ( *((_DWORD *)this + 9) >= 3u )
    {
      if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, &NumberOfBytesRead, 0LL) )
      {
        v31 = 262LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v31,
                 (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                 v20);
      }
      if ( NumberOfBytesRead != 664 )
      {
        v32 = 263LL;
        goto LABEL_59;
      }
      if ( *((_DWORD *)this + 9) >= 4u )
      {
        if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, &NumberOfBytesRead, 0LL) )
        {
          v31 = 267LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v31,
                   (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v20);
        }
        if ( NumberOfBytesRead != 8 )
        {
          v32 = 268LL;
          goto LABEL_59;
        }
        if ( *((_DWORD *)this + 9) >= 5u )
        {
          if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, &NumberOfBytesRead, 0LL) )
          {
            v31 = 272LL;
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v31,
                     (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                     v20);
          }
          if ( NumberOfBytesRead != 4 )
          {
            v32 = 273LL;
            goto LABEL_59;
          }
        }
      }
    }
  }
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v32 = 279LL;
    goto LABEL_59;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v32 = 280LL;
    goto LABEL_59;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    v6 = -2147418113;
    v29 = 283LL;
    goto LABEL_49;
  }
  v22 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  v23 = (void *)*((_QWORD *)this + 93);
  v24 = v22;
  if ( v22 != v23 )
  {
    operator delete[](*((void **)this + 93));
    v23 = v24;
    *((_QWORD *)this + 93) = v24;
  }
  if ( !v23 )
  {
    v6 = -2147024882;
    v29 = 286LL;
    goto LABEL_49;
  }
  if ( ReadFile(*((HANDLE *)this + 3), v23, *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
  {
    v25 = *((_DWORD *)this + 12);
    if ( NumberOfBytesRead == v25 )
    {
      nFileSizeLow = FileInformation.nFileSizeLow;
      *((_DWORD *)this + 200) = v25 / *((_DWORD *)this + 13);
      v27 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
      v6 = v27;
      if ( v27 != -2147024809 )
      {
        if ( v27 >= 0 )
          return 0;
        v29 = 296LL;
        goto LABEL_49;
      }
      return -2147024809;
    }
    v32 = 290LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return -2147024809;
  }
  v31 = 289LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v31,
           (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v20);
}
