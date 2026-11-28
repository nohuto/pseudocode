/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x180041F80
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180041ECC (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x1800403D0 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     StringLengthWorkerW @ 0x180042358 (StringLengthWorkerW.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180081178 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, STRSAFE_PCNZWCH psz)
{
  HRESULT v4; // ebx
  size_t v5; // rsi
  unsigned __int64 v6; // rax
  _WORD *v7; // rax
  void *v8; // rcx
  _WORD *v9; // rbx
  size_t v10; // rdx
  char *v11; // r14
  __int16 v12; // ax
  _WORD *v13; // rax
  HANDLE FileW; // rax
  wil::details *v15; // rcx
  char *v16; // r14
  void *v17; // rsi
  const char *v19; // r9
  int v20; // eax
  void *v21; // rax
  void *v22; // rdx
  void *v23; // rbx
  unsigned int v24; // eax
  DWORD nFileSizeLow; // edx
  int v26; // eax
  __int64 v27; // rdx
  DWORD LastError; // ebx
  __int64 v29; // rdx
  __int64 v30; // rdx
  size_t pcchLength; // [rsp+40h] [rbp-29h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( !psz )
  {
    v4 = -2147467261;
    v27 = 225LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = StringLengthWorkerW(psz, 0x7FFFFFFFuLL, &pcchLength);
  if ( v4 < 0 )
  {
    v27 = 227LL;
    goto LABEL_55;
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
    v27 = 230LL;
    goto LABEL_55;
  }
  v4 = 0;
  if ( v5 - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( v5 )
      *(_WORD *)v8 = 0;
  }
  else
  {
    if ( v5 )
    {
      v10 = 2147483646 - v5;
      v11 = (char *)((char *)psz - (_BYTE *)v8);
      do
      {
        if ( !(v5 + v10) )
          break;
        v12 = *(_WORD *)&v11[(_QWORD)v8];
        if ( !v12 )
          break;
        *(_WORD *)v8 = v12;
        v8 = (char *)v8 + 2;
        --v5;
      }
      while ( v5 );
    }
    v13 = (char *)v8 - 2;
    if ( v5 )
      v13 = v8;
    v4 = v5 == 0 ? 0x8007007A : 0;
    *v13 = 0;
  }
  if ( v4 < 0 )
  {
    v27 = 232LL;
    goto LABEL_55;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v16 = (char *)*((_QWORD *)this + 3);
  v17 = FileW;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v16);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = v17;
  if ( v17 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr(v15);
  if ( !GetFileInformationByHandle(v17, &FileInformation) )
  {
    v29 = 238LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v29,
             (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v19);
  }
  if ( FileInformation.nFileSizeHigh )
  {
    v30 = 241LL;
    goto LABEL_66;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, (LPDWORD)&pcchLength, 0LL) )
  {
    v29 = 243LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v29,
             (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v19);
  }
  if ( (_DWORD)pcchLength != 24 )
  {
    v30 = 244LL;
    goto LABEL_66;
  }
  v20 = *((_DWORD *)this + 9);
  if ( !v20 )
  {
    v30 = 248LL;
    goto LABEL_66;
  }
  if ( v20 == 1 )
  {
    if ( *((_DWORD *)this + 8) != 24 )
    {
      v30 = 251LL;
      goto LABEL_66;
    }
  }
  else
  {
    if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, (LPDWORD)&pcchLength, 0LL) )
    {
      v29 = 257LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v29,
               (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v19);
    }
    if ( (_DWORD)pcchLength != 8 )
    {
      v30 = 258LL;
      goto LABEL_66;
    }
    if ( *((_DWORD *)this + 9) >= 3u )
    {
      if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, (LPDWORD)&pcchLength, 0LL) )
      {
        v29 = 262LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v29,
                 (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                 v19);
      }
      if ( (_DWORD)pcchLength != 664 )
      {
        v30 = 263LL;
        goto LABEL_66;
      }
      if ( *((_DWORD *)this + 9) >= 4u )
      {
        if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, (LPDWORD)&pcchLength, 0LL) )
        {
          v29 = 267LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v29,
                   (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v19);
        }
        if ( (_DWORD)pcchLength != 8 )
        {
          v30 = 268LL;
          goto LABEL_66;
        }
        if ( *((_DWORD *)this + 9) >= 5u )
        {
          if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, (LPDWORD)&pcchLength, 0LL) )
          {
            v29 = 272LL;
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v29,
                     (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                     v19);
          }
          if ( (_DWORD)pcchLength != 4 )
          {
            v30 = 273LL;
            goto LABEL_66;
          }
        }
      }
    }
  }
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v30 = 279LL;
    goto LABEL_66;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v30 = 280LL;
    goto LABEL_66;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    v4 = -2147418113;
    v27 = 283LL;
    goto LABEL_55;
  }
  v21 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  v22 = (void *)*((_QWORD *)this + 93);
  v23 = v21;
  if ( v21 != v22 )
  {
    operator delete[](*((void **)this + 93));
    v22 = v23;
    *((_QWORD *)this + 93) = v23;
  }
  if ( !v22 )
  {
    v4 = -2147024882;
    v27 = 286LL;
    goto LABEL_55;
  }
  if ( ReadFile(*((HANDLE *)this + 3), v22, *((_DWORD *)this + 12), (LPDWORD)&pcchLength, 0LL) )
  {
    v24 = *((_DWORD *)this + 12);
    if ( (_DWORD)pcchLength == v24 )
    {
      nFileSizeLow = FileInformation.nFileSizeLow;
      *((_DWORD *)this + 200) = v24 / *((_DWORD *)this + 13);
      v26 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
      v4 = v26;
      if ( v26 != -2147024809 )
      {
        if ( v26 >= 0 )
          return 0LL;
        v27 = 296LL;
        goto LABEL_55;
      }
      return 2147942487LL;
    }
    v30 = 290LL;
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v29 = 289LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v29,
           (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v19);
}
