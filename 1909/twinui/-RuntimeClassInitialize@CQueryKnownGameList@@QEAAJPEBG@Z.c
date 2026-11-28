/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x180035E28
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180035BA0 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180037EB0 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     StringLengthWorkerW @ 0x1800393B8 (StringLengthWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180077528 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B1EB4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, const unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // r14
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
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // rdx
  DWORD LastError; // ebx
  __int64 v26; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-39h]
  size_t pcchLength; // [rsp+40h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !a2 )
  {
    v4 = -2147467261;
    v24 = 225LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v4,
      dwCreationDisposition);
    return (unsigned int)v4;
  }
  v4 = StringLengthWorkerW(a2, 0x7FFFFFFFuLL, &pcchLength);
  if ( v4 < 0 )
  {
    v24 = 227LL;
    goto LABEL_44;
  }
  v5 = pcchLength + 1;
  v6 = 2 * (pcchLength + 1);
  if ( !is_mul_ok(pcchLength + 1, 2uLL) )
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
    v24 = 230LL;
    goto LABEL_44;
  }
  v4 = StringCchCopyW((unsigned __int16 *)v8, v5, a2);
  if ( v4 < 0 )
  {
    v24 = 232LL;
    goto LABEL_44;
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
    v26 = 238LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v26,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( FileInformation.nFileSizeHigh )
  {
    v4 = -2147024809;
    v24 = 241LL;
    goto LABEL_44;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, (LPDWORD)&pcchLength, 0LL) )
  {
    v26 = 243LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v26,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  if ( (_DWORD)pcchLength != 24 )
  {
    v4 = -2147024809;
    v24 = 244LL;
    goto LABEL_44;
  }
  v16 = *((_DWORD *)this + 9);
  if ( !v16 )
  {
    v4 = -2147024809;
    v24 = 248LL;
    goto LABEL_44;
  }
  if ( v16 == 1 )
  {
    if ( *((_DWORD *)this + 8) != 24 )
    {
      v4 = -2147024809;
      v24 = 251LL;
      goto LABEL_44;
    }
  }
  else
  {
    if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, (LPDWORD)&pcchLength, 0LL) )
    {
      v26 = 257LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v26,
               (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v15);
    }
    if ( (_DWORD)pcchLength != 8 )
    {
      v4 = -2147024809;
      v24 = 258LL;
      goto LABEL_44;
    }
    if ( *((_DWORD *)this + 9) >= 3u )
    {
      if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, (LPDWORD)&pcchLength, 0LL) )
      {
        v26 = 262LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v26,
                 (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                 v15);
      }
      if ( (_DWORD)pcchLength != 664 )
      {
        v4 = -2147024809;
        v24 = 263LL;
        goto LABEL_44;
      }
      if ( *((_DWORD *)this + 9) >= 4u )
      {
        if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, (LPDWORD)&pcchLength, 0LL) )
        {
          v26 = 267LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v26,
                   (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v15);
        }
        if ( (_DWORD)pcchLength != 8 )
        {
          v4 = -2147024809;
          v24 = 268LL;
          goto LABEL_44;
        }
        if ( *((_DWORD *)this + 9) >= 5u )
        {
          if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, (LPDWORD)&pcchLength, 0LL) )
          {
            v26 = 272LL;
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v26,
                     (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                     v15);
          }
          if ( (_DWORD)pcchLength != 4 )
          {
            v4 = -2147024809;
            v24 = 273LL;
            goto LABEL_44;
          }
        }
      }
    }
  }
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v4 = -2147024809;
    v24 = 279LL;
    goto LABEL_44;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v4 = -2147024809;
    v24 = 280LL;
    goto LABEL_44;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    v4 = -2147418113;
    v24 = 283LL;
    goto LABEL_44;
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
    v24 = 286LL;
    goto LABEL_44;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), v18, *((_DWORD *)this + 12), (LPDWORD)&pcchLength, 0LL) )
  {
    v26 = 289LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v26,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v15);
  }
  v20 = *((_DWORD *)this + 12);
  if ( (_DWORD)pcchLength != v20 )
  {
    v4 = -2147024809;
    v24 = 290LL;
    goto LABEL_44;
  }
  nFileSizeLow = FileInformation.nFileSizeLow;
  *((_DWORD *)this + 200) = v20 / *((_DWORD *)this + 13);
  v22 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
  v4 = -2147024809;
  v23 = v22;
  if ( v22 == -2147024809 )
    return (unsigned int)v4;
  if ( v22 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x128,
    (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v22,
    dwCreationDisposition);
  return v23;
}
