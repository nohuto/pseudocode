/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800842B0
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800847F8 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180081B00 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     StringLengthWorkerW @ 0x180082F10 (StringLengthWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall CQueryKnownGameList::RuntimeClassInitialize(
        CQueryKnownGameList *this,
        const wchar_t *pwszCookedFilename)
{
  HRESULT v4; // ebx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  wchar_t *v7; // rax
  wchar_t *Myptr; // rcx
  wchar_t *v9; // rbx
  HANDLE FileW; // rax
  char *m_ptr; // r14
  void *v12; // rsi
  unsigned int formatRevision; // eax
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // rdx
  unsigned __int8 *v17; // rbx
  unsigned int lengthOfTOC; // eax
  unsigned int nFileSizeLow; // edx
  HRESULT v20; // eax
  HRESULT v21; // edi
  unsigned int v22; // edx
  DWORD LastError; // ebx
  unsigned int v24; // edx
  unsigned __int64 bytesRead; // [rsp+40h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION fileInfo; // [rsp+48h] [rbp-11h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !pwszCookedFilename )
  {
    v4 = -2147467261;
    v22 = 225;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v4);
    return v4;
  }
  v4 = StringLengthWorkerW(pwszCookedFilename, 0x7FFFFFFFuLL, &bytesRead);
  if ( v4 < 0 )
  {
    v22 = 227;
    goto LABEL_44;
  }
  v5 = bytesRead + 1;
  v6 = 2 * (bytesRead + 1);
  if ( !is_mul_ok(bytesRead + 1, 2uLL) )
    v6 = -1LL;
  v7 = (wchar_t *)operator new[](v6, &std::nothrow);
  Myptr = this->_wszCookedFilename._Myptr;
  v9 = v7;
  if ( v7 != Myptr )
  {
    operator delete[](Myptr);
    Myptr = v9;
    this->_wszCookedFilename._Myptr = v9;
  }
  if ( !Myptr )
  {
    v4 = -2147024882;
    v22 = 230;
    goto LABEL_44;
  }
  v4 = StringCchCopyW(Myptr, v5, pwszCookedFilename);
  if ( v4 < 0 )
  {
    v22 = 232;
    goto LABEL_44;
  }
  FileW = CreateFileW(this->_wszCookedFilename._Myptr, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  m_ptr = (char *)this->_hFile.m_ptr;
  v12 = FileW;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(m_ptr);
    SetLastError(LastError);
  }
  this->_hFile.m_ptr = v12;
  if ( v12 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr();
  if ( !GetFileInformationByHandle(v12, &fileInfo) )
  {
    v24 = 238;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v24,
             "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
  }
  if ( fileInfo.nFileSizeHigh )
  {
    v4 = -2147024809;
    v22 = 241;
    goto LABEL_44;
  }
  if ( !ReadFile(this->_hFile.m_ptr, &this->_header, 0x18u, (LPDWORD)&bytesRead, 0LL) )
  {
    v24 = 243;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v24,
             "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
  }
  if ( (_DWORD)bytesRead != 24 )
  {
    v4 = -2147024809;
    v22 = 244;
    goto LABEL_44;
  }
  formatRevision = this->_header.common.formatRevision;
  if ( !formatRevision )
  {
    v4 = -2147024809;
    v22 = 248;
    goto LABEL_44;
  }
  if ( formatRevision == 1 )
  {
    if ( this->_header.common.headerLength != 24 )
    {
      v4 = -2147024809;
      v22 = 251;
      goto LABEL_44;
    }
  }
  else
  {
    if ( !ReadFile(this->_hFile.m_ptr, &this->_header.v2, 8u, (LPDWORD)&bytesRead, 0LL) )
    {
      v24 = 257;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v24,
               "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
    }
    if ( (_DWORD)bytesRead != 8 )
    {
      v4 = -2147024809;
      v22 = 258;
      goto LABEL_44;
    }
    if ( this->_header.common.formatRevision >= 3 )
    {
      if ( !ReadFile(this->_hFile.m_ptr, &this->_header.v3, 0x298u, (LPDWORD)&bytesRead, 0LL) )
      {
        v24 = 262;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 v24,
                 "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
      }
      if ( (_DWORD)bytesRead != 664 )
      {
        v4 = -2147024809;
        v22 = 263;
        goto LABEL_44;
      }
      if ( this->_header.common.formatRevision >= 4 )
      {
        if ( !ReadFile(this->_hFile.m_ptr, &this->_header.v4, 8u, (LPDWORD)&bytesRead, 0LL) )
        {
          v24 = 267;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   v24,
                   "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
        }
        if ( (_DWORD)bytesRead != 8 )
        {
          v4 = -2147024809;
          v22 = 268;
          goto LABEL_44;
        }
        if ( this->_header.common.formatRevision >= 5 )
        {
          if ( !ReadFile(this->_hFile.m_ptr, &this->_header.v5, 4u, (LPDWORD)&bytesRead, 0LL) )
          {
            v24 = 272;
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     v24,
                     "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
          }
          if ( (_DWORD)bytesRead != 4 )
          {
            v4 = -2147024809;
            v22 = 273;
            goto LABEL_44;
          }
        }
      }
    }
  }
  if ( this->_header.common.lengthOfTOC >= fileInfo.nFileSizeLow )
  {
    v4 = -2147024809;
    v22 = 279;
    goto LABEL_44;
  }
  if ( !this->_header.common.lengthOfTOCEntry )
  {
    v4 = -2147024809;
    v22 = 280;
    goto LABEL_44;
  }
  if ( SetFilePointer(this->_hFile.m_ptr, this->_header.common.offsetToTOC, 0LL, 0) == -1 )
  {
    v4 = -2147418113;
    v22 = 283;
    goto LABEL_44;
  }
  v15 = (unsigned __int8 *)operator new[](this->_header.common.lengthOfTOC, &std::nothrow);
  v16 = this->_rgTOCs._Myptr;
  v17 = v15;
  if ( v15 != v16 )
  {
    operator delete[](this->_rgTOCs._Myptr);
    v16 = v17;
    this->_rgTOCs._Myptr = v17;
  }
  if ( !v16 )
  {
    v4 = -2147024882;
    v22 = 286;
    goto LABEL_44;
  }
  if ( !ReadFile(this->_hFile.m_ptr, v16, this->_header.common.lengthOfTOC, (LPDWORD)&bytesRead, 0LL) )
  {
    v24 = 289;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v24,
             "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
  }
  lengthOfTOC = this->_header.common.lengthOfTOC;
  if ( (_DWORD)bytesRead != lengthOfTOC )
  {
    v4 = -2147024809;
    v22 = 290;
    goto LABEL_44;
  }
  nFileSizeLow = fileInfo.nFileSizeLow;
  this->_cntTOCs = lengthOfTOC / this->_header.common.lengthOfTOCEntry;
  v20 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
  v4 = -2147024809;
  v21 = v20;
  if ( v20 == -2147024809 )
    return v4;
  if ( v20 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x128u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v20);
  return v21;
}
